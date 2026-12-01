# can_speed_bridge

Lee tramas CAN (SocketCAN), decodifica una señal con un DBC y la publica en un
tópico ROS 2 (`std_msgs/Float32`).

## Dependencias de Python
    sudo apt install python3-can python3-cantools     # si están en apt
    # o bien: pip install python-can cantools          # en un venv con --system-site-packages

## Compilar y ejecutar
    cd ~/ros2_ws
    source /opt/ros/jazzy/setup.bash
    colcon build --symlink-install --packages-select can_speed_bridge
    source install/setup.bash
    ros2 launch can_speed_bridge can_speed.launch.py
    ros2 launch can_speed_bridge can_speed.launch.py can_channel:=can0 dbc_path:=/ruta/otro.dbc
    ros2 launch can_speed_bridge can_speed.launch.py scale:=3.6    # km/h en lugar de m/s (no sigue REP 103)

## Tópicos publicados
| Tópico | Tipo | Unidad | Uso |
|---|---|---|---|
| `vehicle/speed_kmh` | `std_msgs/Float32` | km/h (`scale`) | dashboard |
| `vehicle/speed` | `geometry_msgs/TwistStamped` | m/s (`linear.x`) | otros nodos |

## Nodo de ejemplo que consume la velocidad
    ros2 run can_speed_bridge speed_monitor_node --ros-args -p speed_limit_kmh:=80.0
    ros2 topic echo /vehicle/speed_state
