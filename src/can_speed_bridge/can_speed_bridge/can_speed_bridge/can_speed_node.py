#!/usr/bin/env python3
"""
Nodo ROS 2: lee tramas de una interfaz SocketCAN, decodifica una señal con un
DBC y la publica en dos tópicos:
    - std_msgs/Float32            (topic_name)       valor x scale (p. ej. km/h, para el dashboard)
    - geometry_msgs/TwistStamped  (twist_topic_name) linear.x en m/s con marca de tiempo

Parámetros:
    dbc_path         (string)  Ruta al archivo DBC (obligatorio)
    signal_name      (string)  Nombre de la señal a publicar          [Speed]
    frame_id         (int)     ID CAN del mensaje; -1 = no filtrar    [-1]
    can_channel      (string)  Interfaz SocketCAN                     [vcan0]
    poll_period      (double)  Periodo de lectura del bus, en s       [0.01]
    publish_float    (bool)    Publicar el Float32                    [true]
    topic_name       (string)  Tópico Float32                         [vehicle/speed_kmh]
    scale            (double)  Factor del Float32 (3.6 = km/h si la señal está en m/s) [1.0]
    publish_twist    (bool)    Publicar el TwistStamped               [true]
    twist_topic_name (string)  Tópico TwistStamped                    [vehicle/speed]
    to_mps           (double)  Factor de la señal del DBC a m/s       [1.0]
    header_frame_id  (string)  frame_id del header del TwistStamped   [base_link]
"""
import can
import cantools

import rclpy
from geometry_msgs.msg import TwistStamped
from rclpy.executors import ExternalShutdownException
from rclpy.node import Node
from rclpy.time import Time
from std_msgs.msg import Float32


class CanSpeedNode(Node):
    def __init__(self):
        super().__init__('can_speed_node')

        self.declare_parameter('dbc_path', '')
        self.declare_parameter('signal_name', 'Speed')
        self.declare_parameter('frame_id', -1)
        self.declare_parameter('can_channel', 'vcan0')
        self.declare_parameter('poll_period', 0.01)
        self.declare_parameter('publish_float', True)
        self.declare_parameter('topic_name', 'vehicle/speed_kmh')
        self.declare_parameter('scale', 1.0)
        self.declare_parameter('publish_twist', True)
        self.declare_parameter('twist_topic_name', 'vehicle/speed')
        self.declare_parameter('to_mps', 1.0)
        self.declare_parameter('header_frame_id', 'base_link')

        dbc_path = self.get_parameter('dbc_path').value
        self.signal_name = self.get_parameter('signal_name').value
        frame_id = int(self.get_parameter('frame_id').value)
        channel = self.get_parameter('can_channel').value
        period = float(self.get_parameter('poll_period').value)
        float_topic = self.get_parameter('topic_name').value
        self.scale = float(self.get_parameter('scale').value)
        twist_topic = self.get_parameter('twist_topic_name').value
        self.to_mps = float(self.get_parameter('to_mps').value)
        self.header_frame = self.get_parameter('header_frame_id').value

        if not dbc_path:
            raise RuntimeError("El parámetro 'dbc_path' es obligatorio.")

        # strict=False: tolera señales solapadas (típico en DBC de diagnóstico OBD-II)
        db = cantools.database.load_file(dbc_path, strict=False)

        matches = [(m, s) for m in db.messages for s in m.signals
                   if s.name == self.signal_name
                   and (frame_id < 0 or m.frame_id == frame_id)]
        if not matches:
            raise RuntimeError(
                f"No se encontró la señal '{self.signal_name}' "
                f"(frame_id={frame_id}) en {dbc_path}.")
        if len(matches) > 1:
            opciones = ', '.join(f'{m.name} (0x{m.frame_id:X})' for m, _ in matches)
            raise RuntimeError(
                f"La señal '{self.signal_name}' aparece en varios mensajes: "
                f"{opciones}. Define el parámetro 'frame_id'.")
        self.msg_def, sig_def = matches[0]

        self.pub_float = (self.create_publisher(Float32, float_topic, 10)
                          if self.get_parameter('publish_float').value else None)
        self.pub_twist = (self.create_publisher(TwistStamped, twist_topic, 10)
                          if self.get_parameter('publish_twist').value else None)
        if self.pub_float is None and self.pub_twist is None:
            raise RuntimeError('publish_float y publish_twist están en false: no se publicaría nada.')

        self.bus = can.interface.Bus(channel=channel, interface='socketcan')
        self.timer = self.create_timer(period, self._poll)

        f_txt = f"Float32 x{self.scale} -> '{float_topic}'" if self.pub_float else 'Float32 desactivado'
        t_txt = (f"TwistStamped (m/s, x{self.to_mps}) -> '{twist_topic}'"
                 if self.pub_twist else 'TwistStamped desactivado')
        self.get_logger().info(
            f"Escuchando {channel}: {self.msg_def.name} (0x{self.msg_def.frame_id:X}) "
            f"-> {self.signal_name} [{sig_def.unit or 'sin unidad'}] | {f_txt} | {t_txt}")

    def _stamp_for(self, frame):
        # Instante en que el kernel recibió la trama (más preciso que la hora del ciclo de lectura)
        ts = getattr(frame, 'timestamp', 0.0) or 0.0
        if ts <= 0.0:
            return self.get_clock().now().to_msg()
        return Time(seconds=int(ts), nanoseconds=int((ts % 1.0) * 1e9)).to_msg()

    def _poll(self):
        # Vacía las tramas pendientes en cada ciclo (con un tope por seguridad)
        for _ in range(500):
            frame = self.bus.recv(timeout=0.0)
            if frame is None:
                return
            if (frame.arbitration_id != self.msg_def.frame_id
                    or frame.is_extended_id != self.msg_def.is_extended_frame):
                continue
            try:
                decoded = self.msg_def.decode(bytes(frame.data), decode_choices=False)
            except Exception as e:  # trama corta, formato inesperado, etc.
                self.get_logger().warn(f'No se pudo decodificar la trama: {e}',
                                       throttle_duration_sec=5.0)
                continue
            if self.signal_name not in decoded:
                continue
            value = float(decoded[self.signal_name])
            if self.pub_float is not None:
                out = Float32()
                out.data = value * self.scale
                self.pub_float.publish(out)
            if self.pub_twist is not None:
                tw = TwistStamped()
                tw.header.stamp = self._stamp_for(frame)
                tw.header.frame_id = self.header_frame
                tw.twist.linear.x = value * self.to_mps
                self.pub_twist.publish(tw)

    def close(self):
        try:
            self.bus.shutdown()
        except Exception:
            pass


def main(args=None):
    rclpy.init(args=args)
    node = None
    try:
        node = CanSpeedNode()
        rclpy.spin(node)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    except Exception as e:
        rclpy.logging.get_logger('can_speed_node').error(str(e))
    finally:
        if node is not None:
            node.close()
            node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
