import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue


def generate_launch_description():
    share = get_package_share_directory('can_speed_bridge')

    return LaunchDescription([
        DeclareLaunchArgument(
            'dbc_path',
            default_value=os.path.join(share, 'dbc', 'ev6_gps.dbc'),
            description='Ruta al archivo DBC'),
        DeclareLaunchArgument(
            'can_channel', default_value='vcan0',
            description='Interfaz SocketCAN (vcan0, can0, ...)'),
        DeclareLaunchArgument(
            'scale', default_value='3.6',
            description='Factor del tópico Float32 (3.6 = km/h, 1.0 = m/s). '
                        'No afecta al TwistStamped, que siempre va en m/s (to_mps)'),
        Node(
            package='can_speed_bridge',
            executable='can_speed_node',
            name='can_speed_node',
            output='screen',
            parameters=[
                os.path.join(share, 'config', 'params.yaml'),
                {'dbc_path': LaunchConfiguration('dbc_path'),
                 'can_channel': LaunchConfiguration('can_channel'),
                 'scale': ParameterValue(LaunchConfiguration('scale'), value_type=float)},
            ],
        ),
    ])
