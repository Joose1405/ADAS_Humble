import os
from launch import LaunchDescription
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    # 1. Obtener la ruta del archivo de parámetros YAML
    pkg_share = get_package_share_directory('guardian_supervisor')
    config_file_path = os.path.join(pkg_share, 'config', 'guardian_params.yaml')

    # 2. Nodo Supervisor en C++ (guardian_supervisor_node)
    guardian_supervisor_node = Node(
        package='guardian_supervisor',
        executable='guardian_supervisor_node',
        name='guardian_supervisor_node',
        output='screen',
        emulate_tty=True,
        parameters=[config_file_path] # Aqui se van a pasar los parámetros del archivo YAML al nodo
    )

    # 3. Nodo de prueba en Python (mock_vehicle_tester)
    mock_vehicle_tester_node = Node(
        package='guardian_supervisor',
        executable='mock_vehicle_tester.py',
        name='mock_vehicle_tester',
        output='screen',
        emulate_tty=True
    )

    return LaunchDescription([
        guardian_supervisor_node,
        mock_vehicle_tester_node
    ])