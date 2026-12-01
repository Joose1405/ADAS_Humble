from setuptools import find_packages
from setuptools import setup

setup(
    name='guardian_msgs',
    version='0.1.0',
    packages=find_packages(
        include=('guardian_msgs', 'guardian_msgs.*')),
)
