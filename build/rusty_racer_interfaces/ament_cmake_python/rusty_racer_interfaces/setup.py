from setuptools import find_packages
from setuptools import setup

setup(
    name='rusty_racer_interfaces',
    version='0.0.1',
    packages=find_packages(
        include=('rusty_racer_interfaces', 'rusty_racer_interfaces.*')),
)
