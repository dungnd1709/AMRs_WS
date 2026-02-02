#!/usr/bin/env python3

import rclpy
from rclpy.node import Node

class DrawCircleNode(Node):
  
  def __init__(self):
    super().__init__("draw_circle_node")
    self.counter = 0
    self.get_logger().info("draw circle node start now")
    self.create_timer(0.5,self.timer_callback_) 
  
  def timer_callback_(self):
    self.counter += 1
    self.get_logger().info("draw circle count : " + str(self.counter))

def main(args=None):
  rclpy.init(args=args)
  node = DrawCircleNode()
  rclpy.spin(node)
  rclpy.shutdown()

if __name__ == '__main__':
  main()
