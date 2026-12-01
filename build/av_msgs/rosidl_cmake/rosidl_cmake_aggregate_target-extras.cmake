# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target av_msgs::av_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${av_msgs_TARGETS}.
if(av_msgs_TARGETS AND NOT TARGET av_msgs::av_msgs)
  add_library(av_msgs::av_msgs INTERFACE IMPORTED)
  set_target_properties(av_msgs::av_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${av_msgs_TARGETS}")
endif()
