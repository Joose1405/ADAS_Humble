from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
import os


def generate_launch_description():
    cfg = os.path.join(get_package_share_directory('guardian_supervisor'), 'config', 'guardian_v3.yaml')
    return LaunchDescription([
        DeclareLaunchArgument('log_csv', default_value='/tmp/guardian_log.csv',
                              description='CSV de registro para analyze_log.py ("" = sin registro)'),
        DeclareLaunchArgument('speed_source', default_value='can', description='can (default) | bsm'),
        DeclareLaunchArgument('steer_source', default_value='steering_report',
                              description='steering_report | yaw_rate'),
        Node(package='guardian_supervisor', executable='guardian_supervisor_v3_node',
             name='guardian_v3', output='screen',
             parameters=[cfg, {'log_csv': LaunchConfiguration('log_csv'),
                               'speed_source': LaunchConfiguration('speed_source'),
                               'steer_source': LaunchConfiguration('steer_source')}]),
    ])
