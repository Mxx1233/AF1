#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from nav_msgs.msg import Path
import numpy as np

class PathVerifier(Node):
    def __init__(self):
        super().__init__('path_verifier')
        self.subscription = self.create_subscription(Path, '/sim/reference_path', self.callback, 10)
        self.received = False
    
    def callback(self, msg):
        if self.received:
            return
        
        x = [p.pose.position.x for p in msg.poses]
        y = [p.pose.position.y for p in msg.poses]
        
        print(f'\n========== PATH VERIFICATION ==========')
        print(f'Points: {len(x)}')
        print(f'X: {min(x):.2f} ~ {max(x):.2f} m (width: {max(x)-min(x):.2f}m)')
        print(f'Y: {min(y):.2f} ~ {max(y):.2f} m (height: {max(y)-min(y):.2f}m)')
        print(f'Length: {np.sum(np.sqrt(np.diff(x)**2 + np.diff(y)**2)):.2f} m')
        
        gap = np.hypot(x[-1]-x[0], y[-1]-y[0])
        print(f'Loop gap: {gap:.3f} m {"✓" if gap < 0.2 else "✗"}')
        print(f'=======================================\n')
        
        self.received = True

def main(args=None):
    rclpy.init(args=args)
    node = PathVerifier()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()