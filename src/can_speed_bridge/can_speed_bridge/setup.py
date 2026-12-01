import os
from glob import glob

from setuptools import find_packages, setup

package_name = 'can_speed_bridge'

setup(
    name=package_name,
    version='0.2.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'), glob('launch/*.launch.py')),
        (os.path.join('share', package_name, 'config'), glob('config/*.yaml')),
        (os.path.join('share', package_name, 'dbc'), glob('dbc/*.dbc')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='jose-a',
    maintainer_email='jose-a@example.com',
    description='Puente SocketCAN -> ROS 2 para la velocidad del vehiculo (DBC).',
    license='MIT',
    entry_points={
        'console_scripts': [
            'can_speed_node = can_speed_bridge.can_speed_node:main',
            'speed_monitor_node = can_speed_bridge.speed_monitor_node:main',
        ],
    },
)
