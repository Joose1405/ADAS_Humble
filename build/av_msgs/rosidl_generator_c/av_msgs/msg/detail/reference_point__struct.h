// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/ReferencePoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_POINT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__REFERENCE_POINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ReferencePoint in the package av_msgs.
/**
  * One sample of the reference path. Moved here from cacc_planner_msgs together
  * with ReferencePath: consumed by Stanley, the command mux and offline
  * analysis, so it is a cross-module contract rather than planner-internal.
 */
typedef struct av_msgs__msg__ReferencePoint
{
  /// m, in ReferencePath.header.frame_id
  float x;
  /// m
  float y;
  /// rad, wrapped to (-pi, pi]
  float heading;
  /// 1/m, signed, left positive
  float curvature;
  /// m, arc length from the path origin
  float s;
} av_msgs__msg__ReferencePoint;

// Struct for a sequence of av_msgs__msg__ReferencePoint.
typedef struct av_msgs__msg__ReferencePoint__Sequence
{
  av_msgs__msg__ReferencePoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__ReferencePoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_POINT__STRUCT_H_
