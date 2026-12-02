from glob import glob
from setuptools import setup

paquete = 'guardian_isa_bridge'

setup(
    name=paquete,
    version='0.1.0',
    packages=[paquete],
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + paquete]),
        ('share/' + paquete, ['package.xml']),
        ('share/' + paquete + '/launch', glob('launch/*.launch.py')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    description='Puente Guardian ISA -> limite de zona del Guardian v3',
    license='Apache-2.0',
    tests_require=['pytest'],
    entry_points={'console_scripts': ['isa_zone_bridge = guardian_isa_bridge.nodo:main']},
)
