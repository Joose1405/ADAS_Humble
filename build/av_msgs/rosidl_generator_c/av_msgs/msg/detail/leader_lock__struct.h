// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LeaderLock.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_LOCK__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LEADER_LOCK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'NONE'.
/**
  * nothing designated
 */
enum
{
  av_msgs__msg__LeaderLock__NONE = 0
};

/// Constant 'PENDING'.
/**
  * designation received, still validating
 */
enum
{
  av_msgs__msg__LeaderLock__PENDING = 1
};

/// Constant 'LOCKED'.
/**
  * all checks passing
 */
enum
{
  av_msgs__msg__LeaderLock__LOCKED = 2
};

/// Constant 'DEGRADED'.
/**
  * a non-identity check failing, still the right object
 */
enum
{
  av_msgs__msg__LeaderLock__DEGRADED = 3
};

/// Constant 'AMBIGUOUS'.
/**
  * a swap is plausible and would be undetectable
 */
enum
{
  av_msgs__msg__LeaderLock__AMBIGUOUS = 4
};

/// Constant 'BROKEN'.
/**
  * binding void; requires re-designation (fantastico_tracking since
  *   2026-10-16: the follower disarms on BROKEN / LOST, the operator engages again)
 */
enum
{
  av_msgs__msg__LeaderLock__BROKEN = 5
};

/// Struct defined in msg/LeaderLock in the package av_msgs.
/**
  * Verdict on whether the designated track is still trustworthy AS AN IDENTITY.
  *
  * A typed nested message, not local constants, because the verdict is
  * meaningful detached from either message that carries it: LeaderDesignation
  * produces it, LeaderState republishes it, and the operator interface renders
  * it. Same pattern as SystemFault and Reason.
  *
  * ORTHOGONAL TO LeaderState.mode. mode says whether the ESTIMATE is
  * measurement-backed; this says whether the estimate is of the RIGHT OBJECT.
  * The dangerous quadrant is the one mode cannot express on its own: a
  * well-measured, confidently-tracked WRONG vehicle.
  *
  *                   | lock LOCKED       | lock AMBIGUOUS
  *   mode TRACKING   | nominal           | well measured, possibly wrong car
  *   mode COASTING   | occluded, fine    | degrade and alert
 */
typedef struct av_msgs__msg__LeaderLock
{
  uint8_t state;
} av_msgs__msg__LeaderLock;

// Struct for a sequence of av_msgs__msg__LeaderLock.
typedef struct av_msgs__msg__LeaderLock__Sequence
{
  av_msgs__msg__LeaderLock * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LeaderLock__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_LOCK__STRUCT_H_
