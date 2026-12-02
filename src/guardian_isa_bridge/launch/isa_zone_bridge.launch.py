"""Puente Guardian ISA -> /zone/speed_limit.

  ros2 launch guardian_isa_bridge isa_zone_bridge.launch.py
  ros2 launch guardian_isa_bridge isa_zone_bridge.launch.py timeout_entrada_s:=3.0

El Guardian v3 solo lo usa con zone_limit_enabled:=true (guardian_v3.yaml).
"""
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    lc = LaunchConfiguration
    args = [
        DeclareLaunchArgument('topico_entrada', default_value='/guardian_isa/speed_limit_kmh'),
        DeclareLaunchArgument('topico_salida', default_value='/zone/speed_limit'),
        DeclareLaunchArgument('tasa_hz', default_value='10.0'),
        DeclareLaunchArgument('timeout_entrada_s', default_value='3.0',
                              description='sin mensaje de ISA en este tiempo => valid=false'),
        DeclareLaunchArgument('max_kmh_valido', default_value='200.0'),
    ]
    nodo = Node(
        package='guardian_isa_bridge', executable='isa_zone_bridge', name='guardian_isa_bridge', output='screen',
        parameters=[{
            'topico_entrada': lc('topico_entrada'), 'topico_salida': lc('topico_salida'),
            'tasa_hz': lc('tasa_hz'), 'timeout_entrada_s': lc('timeout_entrada_s'),
            'max_kmh_valido': lc('max_kmh_valido'),
        }],
    )
    return LaunchDescription(args + [nodo])
