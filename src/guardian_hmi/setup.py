from glob import glob
from pathlib import Path
from setuptools import setup

paquete = 'guardian_hmi'

setup(
    name=paquete,
    version='0.1.0',
    packages=[paquete],
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + paquete]),
        ('share/' + paquete, ['package.xml']),
        ('share/' + paquete + '/launch', glob('launch/*.launch.py')),
        ('share/' + paquete + '/web', [f for f in glob('web/*') if Path(f).is_file()]),
        ('share/' + paquete + '/web/volantes', [f for f in glob('web/volantes/*') if Path(f).is_file()]),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    description='HMI web del Guardian v3',
    license='Apache-2.0',
    entry_points={'console_scripts': ['guardian_hmi = guardian_hmi.hmi_node:main']},
)
