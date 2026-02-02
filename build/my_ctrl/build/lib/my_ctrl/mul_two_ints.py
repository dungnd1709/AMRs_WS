#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from example_interfaces.srv import AddTwoInts

class MulTwoIntsNode(Node):
  
  def __init__(self):
    super().__init__("mul_two_ints")
    self.service_ = self.create_service(AddTwoInts, 'mul_two_ints', self.mul_callback)
    self.get_logger().info("Mul_Two_Ins Service  has been start")

  def mul_callback(self, request, response):
    response.sum = request.a * request.b
    self.get_logger().info(f" Receive : {request.a} * {request.b}")
    return response
 
def main(args=None):
  rclpy.init(args=args)
  node = MulTwoIntsNode()
  rclpy.spin(node)
  rclpy.shutdown()

if __name__ == '__main__':
  main()
