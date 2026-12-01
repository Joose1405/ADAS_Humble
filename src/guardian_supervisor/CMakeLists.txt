cmake_minimum_required(VERSION 3.8)
project(guardian_supervisor)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(diagnostic_msgs REQUIRED)
find_package(guardian_msgs REQUIRED)
find_package(v2v_msgs REQUIRED)
find_package(av_msgs REQUIRED)

include_directories(src)

add_executable(guardian_supervisor_node src/guardian_supervisor_node.cpp)
ament_target_dependencies(guardian_supervisor_node
  rclcpp
  geometry_msgs
  sensor_msgs
  std_msgs
  diagnostic_msgs
  guardian_msgs
  v2v_msgs
  av_msgs
)

# --- Versión 2 (usa guardian_logic.hpp, que está en src/) ---
add_executable(guardian_supervisor_v2_node src/guardian_supervisor_v2_node.cpp)
ament_target_dependencies(guardian_supervisor_v2_node
  rclcpp
  geometry_msgs
  std_msgs
)

# --- Version 3 (uses guardian_logic.hpp, which is in src/) ---
add_executable(guardian_supervisor_v3_node src/guardian_supervisor_v3_node.cpp)
ament_target_dependencies(guardian_supervisor_v3_node
  rclcpp
  std_msgs
  diagnostic_msgs
  guardian_msgs
  v2v_msgs
  av_msgs
)
target_compile_definitions(guardian_supervisor_v3_node 
PRIVATE GUARDIAN_HAVE_BSM GUARDIAN_HAVE_AV)

# Speedgoat ADAS simulado (solo pruebas en lazo abierto; no va al coche)
add_executable(speedgoat_adas_mock_node src/speedgoat_adas_mock_node.cpp)
ament_target_dependencies(speedgoat_adas_mock_node
  rclcpp
  std_msgs
  guardian_msgs
  v2v_msgs
)

install(TARGETS
  guardian_supervisor_node
  guardian_supervisor_v2_node
  guardian_supervisor_v3_node
  speedgoat_adas_mock_node
  DESTINATION lib/${PROJECT_NAME}
)

install(PROGRAMS
  scripts/mock_vehicle_tester.py
  scripts/xbox_custom_teleop.py
  scripts/bridge_carla_connector.py
  scripts/analyze_replay.py
  scripts/analyze_log.py
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY
  config
  launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()