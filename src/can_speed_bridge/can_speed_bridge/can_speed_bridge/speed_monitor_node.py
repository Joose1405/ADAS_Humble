#!/usr/bin/env python3
"""
Nodo de ejemplo que CONSUME la velocidad (geometry_msgs/TwistStamped, m/s) y
toma una decisión simple. Publica el estado en std_msgs/String solo cuando cambia:

    NO_DATA     nunca ha llegado un mensaje
    STALE       el último mensaje es más viejo que max_age_s (dato obsoleto)
    OVER_LIMIT  velocidad por encima de speed_limit_kmh
    OK          todo normal

Parámetros:
    speed_topic      [vehicle/speed]
    state_topic      [vehicle/speed_state]
    speed_limit_kmh  [100.0]
    max_age_s        [3.0]   debe ser mayor que el periodo entre mensajes de tu fuente
"""
import rclpy
from geometry_msgs.msg import TwistStamped
from rclpy.executors import ExternalShutdownException
from rclpy.node import Node
from rclpy.time import Time
from std_msgs.msg import String


class SpeedMonitor(Node):
    def __init__(self):
        super().__init__('speed_monitor_node')
        self.declare_parameter('speed_topic', 'vehicle/speed')
        self.declare_parameter('state_topic', 'vehicle/speed_state')
        self.declare_parameter('speed_limit_kmh', 100.0)
        self.declare_parameter('max_age_s', 3.0)

        self.limit = float(self.get_parameter('speed_limit_kmh').value)
        self.max_age = float(self.get_parameter('max_age_s').value)
        self.last = None
        self.state = None

        self.create_subscription(
            TwistStamped, self.get_parameter('speed_topic').value, self._on_speed, 10)
        self.pub = self.create_publisher(
            String, self.get_parameter('state_topic').value, 10)
        self.create_timer(0.2, self._evaluate)

    def _on_speed(self, msg):
        self.last = msg

    def _evaluate(self):
        if self.last is None:
            state, detail = 'NO_DATA', ''
        else:
            stamp = Time.from_msg(self.last.header.stamp,
                                  clock_type=self.get_clock().clock_type)
            age = (self.get_clock().now() - stamp).nanoseconds / 1e9
            kmh = self.last.twist.linear.x * 3.6
            if age > self.max_age:
                state, detail = 'STALE', f'último dato hace {age:.1f} s'
            elif kmh > self.limit:
                state, detail = 'OVER_LIMIT', f'{kmh:.1f} km/h (límite {self.limit:.0f})'
            else:
                state, detail = 'OK', f'{kmh:.1f} km/h'

        if state != self.state:
            self.state = state
            self.pub.publish(String(data=state))
            self.get_logger().info(f'Estado: {state} {detail}')


def main(args=None):
    rclpy.init(args=args)
    node = SpeedMonitor()
    try:
        rclpy.spin(node)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
