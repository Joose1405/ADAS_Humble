#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist, Point
from std_msgs.msg import Float32
import math
import carla

class CarlaRosBridgeNode(Node):
    def __init__(self):
        super().__init__('carla_ros_bridge_node')

        # 1. Conexión con CARLA Server corriendo en Docker (localhost:2000)
        self.get_logger().info('Conectando a CARLA en localhost:2000...')
        try:
            self.client = carla.Client('localhost', 2000)
            self.client.set_timeout(10.0)
            self.world = self.client.get_world()
        except Exception as e:
            self.get_logger().error(f'No se pudo conectar al servidor de CARLA: {e}')
            return

        # 2. Spawn de vehículo Ego (Tesla Model 3)
        bp_lib = self.world.get_blueprint_library()
        vehicle_bp = bp_lib.filter('vehicle.tesla.model3')[0]
        spawn_points = self.world.get_map().get_spawn_points()
        spawn_point = spawn_points[0] if spawn_points else carla.Transform()

        self.ego_vehicle = self.world.try_spawn_actor(vehicle_bp, spawn_point)
        if not self.ego_vehicle:
            actors = self.world.get_actors().filter('vehicle.*')
            if len(actors) > 0:
                self.ego_vehicle = actors[0]
                self.get_logger().warn('Usando vehículo existente en el simulador.')
            else:
                self.get_logger().error('No se pudo instanciar el vehículo en CARLA.')
                return
        else:
            self.get_logger().info('Ego-vehicle creado exitosamente.')

        # 3. Spawn de obstáculo frontal estático a 35 metros
        obstacle_bp = bp_lib.filter('vehicle.audi.tt')[0]
        obs_transform = carla.Transform(
            spawn_point.location + spawn_point.get_forward_vector() * 35.0,
            spawn_point.rotation
        )
        self.obstacle = self.world.try_spawn_actor(obstacle_bp, obs_transform)
        if self.obstacle:
            self.get_logger().info('Obstáculo de prueba colocado a 35 metros adelante.')

        # 4. Tópicos de ROS 2
        self.sub_safe_cmd = self.create_subscription(
            Twist, '/vehicle/safe_cmd_vel', self.cmd_callback, 10
        )
        self.pub_speedometer = self.create_publisher(Float32, '/vehicle/speedometer', 10)
        self.pub_obstacle = self.create_publisher(Point, '/perception/lead_obstacle', 10)

        # Ciclo de telemetría a 50 Hz
        self.timer = self.create_timer(0.02, self.telemetry_loop)

    def cmd_callback(self, msg: Twist):
        if not self.ego_vehicle:
            return

        v_target = msg.linear.x
        w_target = msg.angular.z

        vel_vector = self.ego_vehicle.get_velocity()
        current_speed = math.sqrt(vel_vector.x**2 + vel_vector.y**2 + vel_vector.z**2)

        ctrl = carla.VehicleControl()

        # Lógica de tracción y frenado
        if v_target <= 0.05 and current_speed > 0.1:
            ctrl.throttle = 0.0
            ctrl.brake = 1.0  # Freno total: parada por seguridad o reposo
        elif v_target > current_speed:
            ctrl.throttle = min(1.0, 0.3 + 0.15 * (v_target - current_speed))
            ctrl.brake = 0.0
        else:
            ctrl.throttle = 0.0
            ctrl.brake = 0.25 # Desaceleración suave

        # Control lateral: mapeo angular a dirección [-1.0, 1.0]
        ctrl.steer = max(-1.0, min(1.0, w_target * 0.5))
        self.ego_vehicle.apply_control(ctrl)

    def telemetry_loop(self):
        if not self.ego_vehicle:
            return

        # 1. Publicar velocidad (speedometer) en m/s
        vel = self.ego_vehicle.get_velocity()
        speed = math.sqrt(vel.x**2 + vel.y**2 + vel.z**2)
        speed_msg = Float32()
        speed_msg.data = speed
        self.pub_speedometer.publish(speed_msg)

        # 2. Publicar distancia relativa hacia el obstáculo
        if self.obstacle and self.obstacle.is_alive:
            ego_loc = self.ego_vehicle.get_location()
            obs_loc = self.obstacle.get_location()

            dx = obs_loc.x - ego_loc.x
            dy = obs_loc.y - ego_loc.y
            dist = math.sqrt(dx**2 + dy**2)

            obs_msg = Point()
            obs_msg.x = dist
            obs_msg.y = 0.0
            obs_msg.z = 0.0
            self.pub_obstacle.publish(obs_msg)

    def destroy_node(self):
        if self.ego_vehicle:
            self.ego_vehicle.destroy()
        if self.obstacle:
            self.obstacle.destroy()
        super().destroy_node()

def main(args=None):
    rclpy.init(args=args)
    node = CarlaRosBridgeNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()