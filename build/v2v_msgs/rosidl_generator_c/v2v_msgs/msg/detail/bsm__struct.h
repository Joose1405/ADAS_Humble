// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from v2v_msgs:msg/BSM.idl
// generated code does not contain a copyright notice

#ifndef V2V_MSGS__MSG__DETAIL__BSM__STRUCT_H_
#define V2V_MSGS__MSG__DETAIL__BSM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'ego_odom'
#include "nav_msgs/msg/detail/odometry__struct.h"

/// Struct defined in msg/BSM in the package v2v_msgs.
typedef struct v2v_msgs__msg__BSM
{
  builtin_interfaces__msg__Time stamp;
  nav_msgs__msg__Odometry ego_odom;
  float velocity;
  float acceleration;
  int64_t msg_count;
} v2v_msgs__msg__BSM;

// Struct for a sequence of v2v_msgs__msg__BSM.
typedef struct v2v_msgs__msg__BSM__Sequence
{
  v2v_msgs__msg__BSM * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} v2v_msgs__msg__BSM__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // V2V_MSGS__MSG__DETAIL__BSM__STRUCT_H_
