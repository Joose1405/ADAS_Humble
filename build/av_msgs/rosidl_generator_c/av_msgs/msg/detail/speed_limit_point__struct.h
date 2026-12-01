// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/SpeedLimitPoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/SpeedLimitPoint in the package av_msgs.
/**
  * One sample of the speed envelope. A point array rather than parallel arrays
  * so the equal-length invariant is structural: an off-by-one in the backward
  * pass cannot produce a length mismatch that no type check catches, on a
  * message that feeds a control-path clamp.
  *
  * Also consistent with ReferencePath being ReferencePoint[] over the same
  * parameterisation — one shape for one concept.
 */
typedef struct av_msgs__msg__SpeedLimitPoint
{
  /// m, arc length from the path origin, ascending
  float s;
  /// m/s, ceiling here, POST-backward-pass
  float v_max;
  /// m, distance from s to the point that set v_max.
  ///   0.0 means self-binding: local curvature or v_cap
  float s_binding;
  /// 1/m, signed curvature at that binding point
  float kappa_binding;
} av_msgs__msg__SpeedLimitPoint;

// Struct for a sequence of av_msgs__msg__SpeedLimitPoint.
typedef struct av_msgs__msg__SpeedLimitPoint__Sequence
{
  av_msgs__msg__SpeedLimitPoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__SpeedLimitPoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__STRUCT_H_
