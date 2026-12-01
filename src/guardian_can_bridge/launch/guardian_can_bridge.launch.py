"""Arranca el puente ROS -> CAN con su YAML.

  ros2 launch guardian_can_bridge guardian_can_bridge.launch.py
  ros2 launch guardian_can_bridge guardian_can_bridge.launch.py can_topic:=/to_can_bus can_id:=201
"""
import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    yaml_path = os.path.join(get_package_share_directory('guardian_can_bridge'), 'config', 'guardian_can_bridge.yaml')
    return LaunchDescription([
        DeclareLaunchArgument('can_topic', default_value='/to_can_bus', description='can_msgs/Frame hacia el driver CAN'),
        DeclareLaunchArgument('can_id', default_value='201', description='ID de la trama (PROPUESTO)'),
        Node(package='guardian_can_bridge', executable='guardian_can_bridge_node', name='guardian_can_bridge',
             output='screen',
             parameters=[yaml_path, {'can_topic': LaunchConfiguration('can_topic'),
                                     'can_id': LaunchConfiguration('can_id')}]),
    ])
