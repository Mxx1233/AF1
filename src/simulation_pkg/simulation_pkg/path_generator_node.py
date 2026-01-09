#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from nav_msgs.msg import Path
from geometry_msgs.msg import PoseStamped
import numpy as np

class PathGeneratorNode(Node):
    def __init__(self):
        super().__init__('path_generator_node')
        
        self.path_pub = self.create_publisher(Path, '/sim/reference_path', 10)
        self.timer = self.create_timer(0.1, self.publish_path)
        
        self.waypoints = self._generate_track()
        self.get_logger().info(f'Track: {len(self.waypoints)} points, {self._calc_length():.2f}m')
    
    def _generate_track(self):
        n = 300
        t = np.linspace(0, 2*np.pi, n)
        
        a, b = 3.5, 2.0
        x = a * np.cos(t) + 0.3*np.sin(3*t)*np.cos(t)
        y = b * np.sin(t) + 0.2*np.cos(4*t)*np.sin(t)
        
        x += a
        y += b
        
        dx, dy = np.gradient(x), np.gradient(y)
        theta = np.arctan2(dy, dx)
        
        ddx, ddy = np.gradient(dx), np.gradient(dy)
        kappa = (dx*ddy - dy*ddx) / np.power(dx**2 + dy**2, 1.5)
        
        return np.column_stack([x, y, theta, kappa])
    
    def _calc_length(self):
        wp = self.waypoints
        return np.sum(np.sqrt(np.diff(wp[:, 0])**2 + np.diff(wp[:, 1])**2))
    
    def publish_path(self):
        msg = Path()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = 'map'
        
        for x, y, theta, _ in self.waypoints:
            pose = PoseStamped()
            pose.header = msg.header
            pose.pose.position.x = float(x)
            pose.pose.position.y = float(y)
            pose.pose.orientation.z = float(np.sin(theta/2))
            pose.pose.orientation.w = float(np.cos(theta/2))
            msg.poses.append(pose)
        
        self.path_pub.publish(msg)

def main(args=None):
    rclpy.init(args=args)
    node = PathGeneratorNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()