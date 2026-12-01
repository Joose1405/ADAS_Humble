// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/SpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'TERMINAL_LEADER_AT_HORIZON'.
/**
  * leader's recorded speed at the last point
 */
enum
{
  av_msgs__msg__SpeedLimit__TERMINAL_LEADER_AT_HORIZON = 0
};

/// Constant 'TERMINAL_LEADER_CURRENT'.
/**
  * leader's current speed
 */
enum
{
  av_msgs__msg__SpeedLimit__TERMINAL_LEADER_CURRENT = 1
};

/// Constant 'TERMINAL_WORST_CASE'.
/**
  * leader stale, worst-case curvature assumed
 */
enum
{
  av_msgs__msg__SpeedLimit__TERMINAL_WORST_CASE = 2
};

/// Constant 'TERMINAL_ROUTE_PRIOR'.
/**
  * reserved: map or prior-lap curvature
 */
enum
{
  av_msgs__msg__SpeedLimit__TERMINAL_ROUTE_PRIOR = 3
};

/// Constant 'ENVELOPE_VALID'.
/**
  * Offset from PathStatus.STATUS_* and distinctly prefixed on purpose. The
  * vocabularies mirror each other because the envelope can be degraded while
  * the path is fine (a stale leader forcing a worst-case terminal on a
  * perfectly good path). Numeric alignment would let a mistaken cross-message
  * comparison work by accident today and break silently later; the offset makes
  * it fail on the first test and the prefix makes it look wrong to a reader.
 */
enum
{
  av_msgs__msg__SpeedLimit__ENVELOPE_VALID = 10
};

/// Constant 'ENVELOPE_STALE'.
/**
  * aged, republished with updated s_ego
 */
enum
{
  av_msgs__msg__SpeedLimit__ENVELOPE_STALE = 11
};

/// Constant 'ENVELOPE_DEGRADED'.
/**
  * infeasible solve or worst-case terminal
 */
enum
{
  av_msgs__msg__SpeedLimit__ENVELOPE_DEGRADED = 12
};

/// Constant 'ENVELOPE_INVALID'.
/**
  * not usable, consumer must run its own fallback
 */
enum
{
  av_msgs__msg__SpeedLimit__ENVELOPE_INVALID = 13
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 's_ego_stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'points'
#include "av_msgs/msg/detail/speed_limit_point__struct.h"

/// Struct defined in msg/SpeedLimit in the package av_msgs.
/**
  * Speed ceiling along the reference path, retaining spatial distribution.
  *
  * A single scalar minimum discards where the constraint binds, which makes a
  * braking backward pass impossible: the controller cannot know whether the
  * limit applies now or in forty metres.
  *
  * v_max IS POST-BACKWARD-PASS. It is a brake-feasible envelope: every point is
  * reachable from the next by decelerating at decel_limit. Consumers clamp
  * against it; they must NOT re-apply the pass.
  *
  * TIMESTAMP SEMANTICS — MIXED-AGE CONTENT:
  *   header.stamp  = when `points` were solved
  *   s_ego_stamp   = when `s_ego` was projected, updated every publish
  *
  * The header carries the OLDER of the two deliberately, so that the naive
  * staleness check (now - header.stamp) returns true envelope age. Every
  * degradation of the naive check is then toward caution. This is the general
  * rule for mixed-age messages in this package.
  *
  * PUBLISHED AT A FIXED RATE, NOT PER SOLVE: the envelope is republished with
  * an updated s_ego between solves, so a slow or failed optimizer shows as a
  * stale status rather than as silence. Consequence: consecutive messages share
  * a header.stamp until the next solve. A message_filters synchroniser will
  * collapse them to solve rate — that is correct, not a dropped-message bug,
  * because the arrays genuinely only gain information at solve rate.
  *
  * CONSUMER REQUIREMENT — READ LATEST-VALUE, DO NOT SYNCHRONISE. s_ego is the
  * one field that updates at publish rate, and it exists to correct for ego
  * motion since the solve. Time-matching this message against another topic on
  * header.stamp yields the solve-instant s_ego and silently undoes that
  * correction, sampling v_max at a point the vehicle has already passed. It
  * fails permissive and leaves no trace.
 */
typedef struct av_msgs__msg__SpeedLimit
{
  /// stamp = solve time of `points`
  std_msgs__msg__Header header;
  /// matches ReferencePath.path_id
  uint32_t path_id;
  /// when s_ego was projected
  builtin_interfaces__msg__Time s_ego_stamp;
  /// m, ego's projection at s_ego_stamp.
  ///   Sample v_max here for the live ceiling.
  float s_ego;
  /// ascending in s
  av_msgs__msg__SpeedLimitPoint__Sequence points;
  /// m/s, flat ceiling applied before the pass;
  ///   disambiguates self-binding points
  float v_cap;
  /// m/s, boundary condition at the last point
  float terminal_speed;
  /// TERMINAL_* above
  uint8_t terminal_source;
  /// m/s^2, used for the backward pass, positive
  float decel_limit;
  /// ENVELOPE_* above, NOT PathStatus.STATUS_*
  uint8_t status;
} av_msgs__msg__SpeedLimit;

// Struct for a sequence of av_msgs__msg__SpeedLimit.
typedef struct av_msgs__msg__SpeedLimit__Sequence
{
  av_msgs__msg__SpeedLimit * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__SpeedLimit__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT__STRUCT_H_
