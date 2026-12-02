"""Prueba del nodo con ROS real (se salta si no hay rclpy o guardian_msgs).

Corre en un dominio aislado (ROS_DOMAIN_ID=78) para no tocar el resto del sistema:
  colcon test --packages-select guardian_isa_bridge --event-handlers console_direct+
"""
import math
import os
import sys
import time

import pytest

sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..'))
os.environ['ROS_DOMAIN_ID'] = os.environ.get('GUARDIAN_TEST_DOMAIN_ID', '78')   # antes de rclpy.init

rclpy = pytest.importorskip('rclpy')
pytest.importorskip('guardian_msgs.msg')

from rclpy.executors import SingleThreadedExecutor  # noqa: E402
from rclpy.parameter import Parameter  # noqa: E402
from rclpy.qos import qos_profile_sensor_data  # noqa: E402
from std_msgs.msg import Float32  # noqa: E402
from guardian_msgs.msg import ZoneSpeedLimit  # noqa: E402

from guardian_isa_bridge.nodo import PuenteIsaNode  # noqa: E402

T_IN = '/prueba/isa_kmh'
T_OUT = '/prueba/zone_speed_limit'


@pytest.fixture
def sistema():
    rclpy.init()
    puente = PuenteIsaNode(parameter_overrides=[
        Parameter('topico_entrada', value=T_IN),
        Parameter('topico_salida', value=T_OUT),
        Parameter('timeout_entrada_s', value=0.5),
    ])
    aux = rclpy.create_node('prueba_puente_isa')
    recibidos = []
    # best-effort, igual que el Guardian
    aux.create_subscription(ZoneSpeedLimit, T_OUT, recibidos.append, qos_profile_sensor_data)
    pub = aux.create_publisher(Float32, T_IN, 10)
    ex = SingleThreadedExecutor()
    ex.add_node(puente)
    ex.add_node(aux)

    def girar(segundos, publicar=None):
        fin = time.monotonic() + segundos
        siguiente = 0.0
        while time.monotonic() < fin:
            if publicar is not None and time.monotonic() >= siguiente:
                pub.publish(Float32(data=publicar))
                siguiente = time.monotonic() + 0.1
            ex.spin_once(timeout_sec=0.02)

    yield girar, recibidos
    ex.shutdown()
    puente.destroy_node()
    aux.destroy_node()
    rclpy.shutdown()


def test_publica_invalido_sin_entrada(sistema):
    girar, recibidos = sistema
    girar(1.0)
    assert len(recibidos) >= 5, 'el puente debe publicar a ~10 Hz aunque no haya entrada'
    assert not recibidos[-1].valid


def test_convierte_y_luego_caduca(sistema):
    girar, recibidos = sistema
    girar(1.5, publicar=36.0)
    ultimo = recibidos[-1]
    assert ultimo.valid
    assert ultimo.limit_mps == pytest.approx(10.0, abs=1e-4)
    assert ultimo.zone_id >= 1
    girar(1.5)                                   # sin entrada > timeout (0.5 s)
    assert not recibidos[-1].valid


def test_nan_publica_invalido(sistema):
    girar, recibidos = sistema
    girar(1.0, publicar=36.0)
    assert recibidos[-1].valid
    girar(1.0, publicar=math.nan)
    assert not recibidos[-1].valid
