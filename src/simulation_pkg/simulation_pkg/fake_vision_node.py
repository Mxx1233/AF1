#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from nav_msgs.msg import Path
from geometry_msgs.msg import PoseStamped
from rusty_racer_interfaces.msg import LaneDeviation
import numpy as np

class FakeVisionNode(Node):
    def __init__(self):
        super().__init__('fake_vision_node')
        
        self.path_sub = self.create_subscription(Path, '/sim/reference_path', self.path_callback, 10)
        self.vehicle_sub = self.create_subscription(PoseStamped, '/sim/vehicle_pose', self.vehicle_callback, 10)
        self.deviation_pub = self.create_publisher(LaneDeviation, '/lane_deviation', 10)
        
        self.ref_path = None
        self.vehicle_pose = None
        self.get_logger().info('Fake vision started')
    
    def path_callback(self, msg):
        self.ref_path = msg.poses
    
    def vehicle_callback(self, msg):
        self.vehicle_pose = msg
        if self.ref_path:
            self.compute_deviation()
    
    def compute_deviation(self):
        vx = self.vehicle_pose.pose.position.x
        vy = self.vehicle_pose.pose.position.y
        v_theta = 2 * np.arctan2(self.vehicle_pose.pose.orientation.z, self.vehicle_pose.pose.orientation.w)
        
        distances = [np.hypot(p.pose.position.x - vx, p.pose.position.y - vy) for p in self.ref_path]
        idx = np.argmin(distances)
        nearest = self.ref_path[idx]
        
        path_theta = 2 * np.arctan2(nearest.pose.orientation.z, nearest.pose.orientation.w)
        
        dx = vx - nearest.pose.position.x
        dy = vy - nearest.pose.position.y
        lateral = -dx*np.sin(path_theta) + dy*np.cos(path_theta)
        
        heading = self._normalize(v_theta - path_theta)
        
        if 0 < idx < len(self.ref_path) - 1:
            prev_theta = 2*np.arctan2(self.ref_path[idx-1].pose.orientation.z, self.ref_path[idx-1].pose.orientation.w)
            next_theta = 2*np.arctan2(self.ref_path[idx+1].pose.orientation.z, self.ref_path[idx+1].pose.orientation.w)
            kappa = (next_theta - prev_theta) / 0.2
        else:
            kappa = 0.0
        
        msg = LaneDeviation()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.lateral_error = float(lateral)
        msg.heading_error = float(heading)
        msg.curvature = float(kappa)
        self.deviation_pub.publish(msg)
    
    def _normalize(self, angle):
        while angle > np.pi:
            angle -= 2*np.pi
        while angle < -np.pi:
            angle += 2*np.pi
        return angle

def main(args=None):
    rclpy.init(args=args)
    node = FakeVisionNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()