cmake_minimum_required(VERSION 3.8)
project(av_msgs)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(builtin_interfaces REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)

set(msg_files
  # --- supervisor and safety ---
  "msg/SystemState.msg"
  "msg/SystemFault.msg"
  "msg/Reason.msg"
  "msg/CommandLimits.msg"
  "msg/EngageRequest.msg"
  "msg/TakeoverRequest.msg"
  "msg/Heartbeat.msg"
  "msg/AutonomyEnable.msg"

  # --- vehicle interface ---
  "msg/ControlCommand.msg"
  "msg/VehicleStatus.msg"
  "msg/VehicleFault.msg"
  "msg/SteeringReport.msg"
  "msg/VelocityReport.msg"
  "msg/WheelSpeeds.msg"
  "msg/ActuatorReport.msg"

  # --- perception ---
  "msg/LeaderState.msg"
  "msg/LeaderSelection.msg"
  "msg/LeaderCandidate.msg"
  "msg/LeaderLock.msg"
  "msg/LeaderDesignation.msg"
  "msg/LeaderDesignationRequest.msg"

  # --- planning ---
  "msg/ReferencePoint.msg"
  "msg/ReferencePath.msg"
  "msg/SpeedLimitPoint.msg"
  "msg/SpeedLimit.msg"
  "msg/PathStatus.msg"

  # --- localization ---
  "msg/LocalizationHealth.msg"
)

# DEPENDENCIES is a closed set. See package.xml and tools/check_msg_deps.py.
rosidl_generate_interfaces(${PROJECT_NAME}
  ${msg_files}
  DEPENDENCIES builtin_interfaces std_msgs geometry_msgs
  ADD_LINTER_TESTS
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_export_dependencies(rosidl_default_runtime)
ament_package()
