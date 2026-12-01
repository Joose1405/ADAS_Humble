#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Joy
from geometry_msgs.msg import Twist

class XboxCustomTeleop(Node):
    def __init__(self):
        super().__init__('xbox_custom_teleop')

        # Declaración de parámetros con valores por defecto
        self.declare_parameter('max_speed', 20.0)  # m/s
        self.declare_parameter('max_yaw', 1.0)
        self.declare_parameter('axis_yaw', 0)  # Stick izquierdo horizontal
        self.declare_parameter('axis_rt', 5)   # Gatillo derecho (RT)
        self.declare_parameter('deadzone', 0.03)  # Zona muerta para el gatillo

        # Lectura de parámetros
        self.max_speed = float(self.get_parameter('max_speed').value)
        self.max_yaw = float(self.get_parameter('max_yaw').value)
        self.axis_yaw = int(self.get_parameter('axis_yaw').value)
        self.axis_rt = int(self.get_parameter('axis_rt').value)
        self.deadzone = float(self.get_parameter('deadzone').value)

        self.sub_joy = self.create_subscription(Joy, 'joy', self.joy_callback, 10)
        self.pub_cmd = self.create_publisher(Twist, '/vehicle/raw_cmd_vel', 10)

        self.get_logger().info(
            f'Teleop activo: RT (Eje {self.axis_rt}) -> Max {self.max_speed:.1f} m/s | '
            f'Stick (Eje {self.axis_yaw}) -> Max {self.max_yaw:.1f} rad/s'
        )

    def joy_callback(self, msg: Joy):
        twist = Twist()

        # 1. Dirección (Yaw)
        if len(msg.axes) > self.axis_yaw:
            # Multiplicamos por la escala deseada
            twist.angular.z = msg.axes[self.axis_yaw] * self.max_yaw

        # 2. Avance: Gatillo RT
        if len(msg.axes) > self.axis_rt:
            raw_rt = msg.axes[self.axis_rt]
            
            # Normalización de RT:
            # En reposo vale 1.0 -> throttle = 0.0
            # A fondo vale -1.0  -> throttle = 1.0
            throttle = (1.0 - raw_rt) / 2.0
            
            # Zona muerta pequeña para evitar ruidos de sensor
            if throttle < self.deadzone:
                throttle = 0.0

            twist.linear.x = throttle * self.max_speed

        self.pub_cmd.publish(twist)

def main(args=None):
    rclpy.init(args=args)
    node = XboxCustomTeleop()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()