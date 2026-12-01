cmake_minimum_required(VERSION 3.8)
project(guardian_can_bridge)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()
set(CMAKE_CXX_STANDARD 17)

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(guardian_msgs REQUIRED)
find_package(can_msgs REQUIRED)

include_directories(src)

add_executable(guardian_can_bridge_node src/guardian_can_bridge_node.cpp)
ament_target_dependencies(guardian_can_bridge_node rclcpp guardian_msgs can_msgs)

install(TARGETS guardian_can_bridge_node DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY config launch docs DESTINATION share/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_cmake_test REQUIRED)
  # El codec no depende de ROS: la prueba es C++ puro
  add_executable(test_lateral_can_codec test/test_lateral_can_codec.cpp)
  ament_add_test(test_lateral_can_codec COMMAND $<TARGET_FILE:test_lateral_can_codec> GENERATE_RESULT_FOR_RETURN_CODE_ZERO)
  add_executable(test_brake_can_codec test/test_brake_can_codec.cpp)
  ament_add_test(test_brake_can_codec COMMAND $<TARGET_FILE:test_brake_can_codec> GENERATE_RESULT_FOR_RETURN_CODE_ZERO)
endif()

ament_package()
