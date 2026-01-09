cmake_minimum_required(VERSION 3.8)
project(simulation_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(nav_msgs REQUIRED)
find_package(rusty_racer_interfaces REQUIRED)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

# fake_uc_bridge
add_executable(fake_uc_bridge src/fake_uc_bridge.cpp)
ament_target_dependencies(fake_uc_bridge rclcpp sensor_msgs std_msgs)

# fake_vision_node (修改依赖)
add_executable(fake_vision_node src/fake_vision_node.cpp)
ament_target_dependencies(fake_vision_node 
  rclcpp 
  geometry_msgs
  nav_msgs
  rusty_racer_interfaces
)

# path_generator_node
add_executable(path_generator_node src/path_generator_node.cpp)
ament_target_dependencies(path_generator_node 
  rclcpp 
  nav_msgs 
  geometry_msgs
)

# vehicle_simulator_node
add_executable(vehicle_simulator_node src/vehicle_simulator_node.cpp)
ament_target_dependencies(vehicle_simulator_node 
  rclcpp 
  nav_msgs 
  geometry_msgs
  rusty_racer_interfaces
)

# path_verifier_node
add_executable(path_verifier_node src/path_verifier_node.cpp)
ament_target_dependencies(path_verifier_node 
  rclcpp 
  nav_msgs
)

# Install all executables
install(TARGETS
  fake_uc_bridge
  fake_vision_node
  path_generator_node
  vehicle_simulator_node
  path_verifier_node
  DESTINATION lib/${PROJECT_NAME}
)

# Install launch files
install(DIRECTORY
  launch
  DESTINATION share/${PROJECT_NAME}
)

# MUST be last line
ament_package()