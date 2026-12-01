// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/ReferencePath.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_PATH__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__REFERENCE_PATH__STRUCT_H_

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
// Member 'points'
#include "av_msgs/msg/detail/reference_point__struct.h"

/// Struct defined in msg/ReferencePath in the package av_msgs.
/**
  * Geometric reference path for lateral control. Carries no time
  * parameterisation: the longitudinal target comes from CACC, clamped against
  * the SpeedLimit envelope computed over this same path.
  *
  * path_id correlates this path with the SpeedLimit envelope built from it.
  * Without it a consumer can pair a fresh envelope with a stale path and never
  * know.
 */
typedef struct av_msgs__msg__ReferencePath
{
  std_msgs__msg__Header header;
  /// increments per solve, matches SpeedLimit.path_id
  uint32_t path_id;
  /// ascending in s
  av_msgs__msg__ReferencePoint__Sequence points;
  /// m, nominal spacing between points
  float ds;
  /// solver satisfied all constraints
  bool feasible;
} av_msgs__msg__ReferencePath;

// Struct for a sequence of av_msgs__msg__ReferencePath.
typedef struct av_msgs__msg__ReferencePath__Sequence
{
  av_msgs__msg__ReferencePath * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__ReferencePath__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_PATH__STRUCT_H_
