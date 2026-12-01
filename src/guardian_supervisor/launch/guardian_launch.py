import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    pkg_share = get_package_share_directory('guardian_supervisor')
    params_file = os.path.join(pkg_share, 'config', 'guardian_params.yaml')

    guardian_node = Node(
        package='guardian_supervisor',
        executable='guardian_supervisor_node',
        name='guardian_supervisor_node',
        output='screen',
        parameters=[params_file]
    )

    return LaunchDescription([
        guardian_node
    ])