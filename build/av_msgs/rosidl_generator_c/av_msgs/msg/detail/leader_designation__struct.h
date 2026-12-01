// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LeaderDesignation.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'CHECK_NONE'.
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_NONE = 0
};

/// Constant 'CHECK_ID_MISSING'.
/**
  * designated id absent from the track list
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_ID_MISSING = 1
};

/// Constant 'CHECK_ID_RECYCLED'.
/**
  * id present but track_created differs
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_ID_RECYCLED = 2
};

/// Constant 'CHECK_CLASS_CHANGED'.
/**
  * no longer classified as a vehicle
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_CLASS_CHANGED = 4
};

/// Constant 'CHECK_SIZE_MISMATCH'.
/**
  * extent outside tolerance of the snapshot
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_SIZE_MISMATCH = 8
};

/// Constant 'CHECK_POSITION_JUMP'.
/**
  * implausible step between cycles
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_POSITION_JUMP = 16
};

/// Constant 'CHECK_OFF_TRAIL'.
/**
  * diverged from the accumulated trail
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_OFF_TRAIL = 32
};

/// Constant 'CHECK_NO_ASSOCIATION'.
/**
  * tracker predicting, no detection used
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_NO_ASSOCIATION = 64
};

/// Constant 'CHECK_AMBIGUOUS_NEIGHBOUR'.
/**
  * another track close enough to swap with
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_AMBIGUOUS_NEIGHBOUR = 128
};

/// Constant 'CHECK_OUT_OF_RANGE'.
/**
  * beyond usable range or behind the ego
 */
enum
{
  av_msgs__msg__LeaderDesignation__CHECK_OUT_OF_RANGE = 256
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'track_created'
// Member 'designated_at'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'operator_id'
#include "rosidl_runtime_c/string.h"
// Member 'lock'
#include "av_msgs/msg/detail/leader_lock__struct.h"

/// Struct defined in msg/LeaderDesignation in the package av_msgs.
/**
  * leader_selector output: the current designation and its per-cycle validation.
  *
  * ONE MESSAGE, NOT TWO. The binding and its verdict are meaningless apart, and
  * on separate topics a consumer could pair a fresh verdict with a stale
  * designation. Same reasoning as path_id correlating SpeedLimit to
  * ReferencePath.
  *
  * Under manual designation the selector no longer CHOOSES -- it VALIDATES.
  * No scoring, no argmax, no automatic switching. A failing check degrades or
  * breaks the lock; it never silently re-targets.
 */
typedef struct av_msgs__msg__LeaderDesignation
{
  std_msgs__msg__Header header;
  uint16_t counter;
  /// ---- the binding ----------------------------------------------------------
  /// track_id alone is NOT a durable handle: trackers recycle ids after a track
  /// dies. The binding is the pair (track_id, track_created) and BOTH must match
  /// for the designation to hold.
  uint32_t track_id;
  builtin_interfaces__msg__Time track_created;
  builtin_interfaces__msg__Time designated_at;
  rosidl_runtime_c__String operator_id;
  /// ---- verdict --------------------------------------------------------------
  av_msgs__msg__LeaderLock lock;
  /// bitwise OR of CHECK_*
  uint16_t failed_checks;
  /// established, cleared or broken this cycle.
  ///   Trail builder MUST rebuild on this.
  bool designation_changed;
  /// ---- quality scalars ------------------------------------------------------
  /// Exposed rather than collapsed into one 0-1 score, because each drives a
  /// different response and a scalar loses which check is failing.
  /// m, distance to the nearest OTHER confirmed
  ///   track. Small means a swap would be
  ///   undetectable. Drives CHECK_AMBIGUOUS_NEIGHBOUR.
  float ambiguity_margin;
  /// m, perpendicular distance to the trail
  float trail_offset;
  /// m, extent difference vs the snapshot
  float size_residual;
  /// cycles since the last failing check
  uint32_t consecutive_valid;
  /// cycles since the last fully valid one.
  ///   Counted once here rather than
  ///   reimplemented by every consumer.
  uint32_t consecutive_invalid;
} av_msgs__msg__LeaderDesignation;

// Struct for a sequence of av_msgs__msg__LeaderDesignation.
typedef struct av_msgs__msg__LeaderDesignation__Sequence
{
  av_msgs__msg__LeaderDesignation * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LeaderDesignation__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__STRUCT_H_
