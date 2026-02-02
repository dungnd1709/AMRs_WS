#!/usr/bin/env python3

import rclpy
from geometry_msgs.msg import Twist
from rclpy.node import Node

class HelloSubscriberNode(Node):
  
  def __init__(self):
    super().__init__("hello_subscriber")
    self.hello_sub = self.create_subscription(Twist, "/hello",self.hello_sub_callback,10)
    self.get_logger().info("hello subscriber node has been start")
  
  def hello_sub_callback(self, msg:Twist):
    self.get_logger().info(str(msg))

def main(args=None):
  rclpy.init(args=args)
  node = HelloSubscriberNode()
  rclpy.spin(node)
  rclpy.shutdown()

if __name__=='__main__':
  main()

