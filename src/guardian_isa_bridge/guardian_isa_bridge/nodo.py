#!/usr/bin/env python3
"""Puente Guardian ISA -> limite de zona del Guardian v3.

  /guardian_isa/speed_limit_kmh  std_msgs/Float32 (km/h, ~1 Hz, NaN = sin dato)
        |
        v   km/h -> m/s, NaN/invalido -> valid=false, republica a 10 Hz mientras el dato este fresco
  /zone/speed_limit              guardian_msgs/ZoneSpeedLimit (lo lee guardian_supervisor_v3_node)

Con dato valido este limite MANDA el tope del Guardian (sube al instante, baja en rampa); max_longitudinal_speed_mps
es solo el respaldo sin dato. El Guardian lo lee si corre con zone_limit_enabled:=true.

Parametros:
  topico_entrada     (/guardian_isa/speed_limit_kmh)
  topico_salida      (/zone/speed_limit)
  tasa_hz            (10.0)  frecuencia de publicacion; el Guardian declara viejo el dato tras zone_timeout_ms (500)
  timeout_entrada_s  (3.0)   sin mensaje de ISA en este tiempo => valid=false (ISA publica a ~1 Hz)
  max_kmh_valido     (200.0) valores mayores se consideran basura => valid=false
"""
import time

import rclpy
from rclpy.executors import ExternalShutdownException
from rcl_interfaces.msg import ParameterDescriptor
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, qos_profile_sensor_data
from std_msgs.msg import Float32
from guardian_msgs.msg import ZoneSpeedLimit

from guardian_isa_bridge.logica import PuenteIsa


class PuenteIsaNode(Node):
    def __init__(self, **kwargs):
        super().__init__('guardian_isa_bridge', **kwargs)
        dp = self.declare_parameter
        num = ParameterDescriptor(dynamic_typing=True)   # acepta 3 o 3.0 desde el launch
        t_in = dp('topico_entrada', '/guardian_isa/speed_limit_kmh').value
        t_out = dp('topico_salida', '/zone/speed_limit').value
        tasa = float(dp('tasa_hz', 10.0, num).value)
        timeout = float(dp('timeout_entrada_s', 3.0, num).value)
        max_kmh = float(dp('max_kmh_valido', 200.0, num).value)
        if tasa < 2.0:
            raise ValueError('tasa_hz debe ser >= 2 (el Guardian espera datos frescos cada 500 ms)')

        self.puente = PuenteIsa(timeout_entrada_s=timeout, max_kmh_valido=max_kmh)
        self._anterior = None

        # best-effort: recibe tanto de un publicador reliable como best-effort
        self.create_subscription(Float32, t_in, self._entrada, qos_profile_sensor_data)
        # reliable: compatible con el suscriptor best-effort del Guardian y con uno reliable
        self.pub = self.create_publisher(ZoneSpeedLimit, t_out, QoSProfile(depth=10, reliability=ReliabilityPolicy.RELIABLE))
        self.create_timer(1.0 / tasa, self._publicar)

        self.get_logger().info(
            f'Puente ISA: {t_in} (km/h) -> {t_out} (m/s) a {tasa:.0f} Hz; '
            f'sin dato en {timeout:.1f} s => valid=false; validos 0 < v <= {max_kmh:.0f} km/h')

    def _entrada(self, msg):
        self.puente.recibir(msg.data, time.monotonic())

    def _publicar(self):
        s = self.puente.salida(time.monotonic())
        m = ZoneSpeedLimit()
        m.header.stamp = self.get_clock().now().to_msg()
        m.zone_id = s.zone_id
        m.limit_mps = float(s.limit_mps)
        m.valid = s.valid
        self.pub.publish(m)

        clave = (s.valid, round(s.limit_mps, 3))
        if clave != self._anterior:
            if s.valid:
                self.get_logger().info(f'Limite ISA {s.limit_mps * 3.6:.1f} km/h = {s.limit_mps:.2f} m/s (zone_id {s.zone_id})')
            else:
                self.get_logger().warn('Sin limite ISA valido o fresco: publico valid=false')
            self._anterior = clave


def main(args=None):
    rclpy.init(args=args)
    nodo = PuenteIsaNode()
    try:
        rclpy.spin(nodo)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        nodo.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
