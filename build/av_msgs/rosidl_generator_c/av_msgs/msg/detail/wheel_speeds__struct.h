// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/WheelSpeeds.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__WHEEL_SPEEDS__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__WHEEL_SPEEDS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/WheelSpeeds in the package av_msgs.
/**
  * Individual wheel speeds as measured at the Speedgoat.
  *
  * NOT WIRED FOR MVP. sens_wheel_spd_* arrive at the Speedgoat from the vehicle
  * but are not forwarded upstream; VelocityReport carries the fused estimate
  * instead. Retained because it is the only independent velocity source
  * available to localization when LiDAR odometry degenerates -- worth revisiting
  * after bring-up rather than designing out now.
 */
typedef struct av_msgs__msg__WheelSpeeds
{
  std_msgs__msg__Header header;
  /// rad/s
  float front_left;
  float front_right;
  float rear_left;
  float rear_right;
  bool valid;
} av_msgs__msg__WheelSpeeds;

// Struct for a sequence of av_msgs__msg__WheelSpeeds.
typedef struct av_msgs__msg__WheelSpeeds__Sequence
{
  av_msgs__msg__WheelSpeeds * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__WheelSpeeds__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__WHEEL_SPEEDS__STRUCT_H_
