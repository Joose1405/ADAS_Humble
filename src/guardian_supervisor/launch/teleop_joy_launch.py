import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    # Obtener el directorio del paquete guardian_supervisor
    package_dir = get_package_share_directory('guardian_supervisor')

    # Ruta al archivo de parámetros
    param_file = os.path.join(package_dir, 'config', 'xbox_custom_teleop_params.yaml')

    # Standard node thay read the joystick / control
    joy_node = Node(
        package='joy',
        executable='joy_node',
        name='joy_node',
        parameters=[param_file],
        output='screen'
    )

    # Personalized node that reads the joystick and publishes Twist messages
    custom_teleop_node = Node(
        package='guardian_supervisor',
        executable='xbox_custom_teleop.py',
        name='xbox_custom_teleop',
        parameters=[param_file],
        output='screen'
    )

    return LaunchDescription([
        joy_node,
        custom_teleop_node
    ])