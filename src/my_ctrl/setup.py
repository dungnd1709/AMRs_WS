from setuptools import find_packages, setup

package_name = 'my_ctrl'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='dungnd',
    maintainer_email='dungnd1@phenikaa-x.com',
    description='TODO: Package description',
    license='TODO: License declaration',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
	  "test_hello = my_ctrl.hello:main",
          "draw_circle = my_ctrl.draw_circle:main",
  	  "hello_publisher = my_ctrl.hello_publisher:main",
	  "hello_subscriber = my_ctrl.hello_subscriber:main",
	  "mul_two_ints_service = my_ctrl.mul_two_ints:main",

        ],
    },
)
