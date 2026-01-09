#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from rusty_racer_interfaces.msg import MotorCommand
from nav_msgs.msg import Odometry
from geometry_msgs.msg import PoseStamped
import numpy as np

class VehicleSimulatorNode(Node):
    def __init__(self):
        super().__init__('vehicle_simulator_node')
        
        self.L = 0.257
        self.dt = 0.05
        
        self.x = 0.5
        self.y = 2.0
        self.theta = 0.0
        self.v = 0.0
        
        self.steering = 0.0
        self.motor_level = 0.0
        
        self.cmd_sub = self.create_subscription(MotorCommand, '/motor_command', self.cmd_callback, 10)
        self.odom_pub = self.create_publisher(Odometry, '/odom', 10)
        self.pose_pub = self.create_publisher(PoseStamped, '/sim/vehicle_pose', 10)
        
        self.timer = self.create_timer(self.dt, self.update)
        self.get_logger().info('Vehicle simulator started')
    
    def cmd_callback(self, msg):
        self.steering = msg.steering_angle
        self.motor_level = msg.motor_level
    
    def update(self):
        a = self.motor_level * 2.0
        self.v += a * self.dt
        self.v = np.clip(self.v, 0.0, 2.9)
        
        omega = (self.v / self.L) * np.tan(self.steering)
        
        self.theta += omega * self.dt
        self.x += self.v * np.cos(self.theta) * self.dt
        self.y += self.v * np.sin(self.theta) * self.dt
        
        self.publish_odom()
        self.publish_pose()
    
    def publish_odom(self):
        msg = Odometry()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = 'map'
        msg.child_frame_id = 'base_link'
        
        msg.pose.pose.position.x = self.x
        msg.pose.pose.position.y = self.y
        msg.pose.pose.orientation.z = np.sin(self.theta/2)
        msg.pose.pose.orientation.w = np.cos(self.theta/2)
        
        msg.twist.twist.linear.x = self.v
        msg.twist.twist.angular.z = (self.v/self.L) * np.tan(self.steering)
        
        self.odom_pub.publish(msg)
    
    def publish_pose(self):
        msg = PoseStamped()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = 'map'
        msg.pose.position.x = self.x
        msg.pose.position.y = self.y
        msg.pose.orientation.z = np.sin(self.theta/2)
        msg.pose.orientation.w = np.cos(self.theta/2)
        self.pose_pub.publish(msg)

def main(args=None):
    rclpy.init(args=args)
    node = VehicleSimulatorNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()