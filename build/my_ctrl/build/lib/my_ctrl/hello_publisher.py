#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist

class HelloPublisher(Node):

  def __init__(self):
    super().__init__("hello_publisher")
    self.hello_pub = self.create_publisher(Twist,"/hello",10)
    self.timer_ = self.create_timer(0.5, self.send_hello)
    self.get_logger().info("hello publisher has been start")

  def send_hello(self):
    msg = Twist()
    msg.linear.x = 2.0
    msg.linear.y = 3.0
    self.hello_pub.publish(msg)

def main(args=None):
  rclpy.init(args=args)
  node = HelloPublisher()
  rclpy.spin(node)
  rclpy.shutdown()

if __name__=='__main__':
  main()
