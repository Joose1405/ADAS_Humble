# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target v2v_msgs::v2v_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${v2v_msgs_TARGETS}.
if(v2v_msgs_TARGETS AND NOT TARGET v2v_msgs::v2v_msgs)
  add_library(v2v_msgs::v2v_msgs INTERFACE IMPORTED)
  set_target_properties(v2v_msgs::v2v_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${v2v_msgs_TARGETS}")
endif()
