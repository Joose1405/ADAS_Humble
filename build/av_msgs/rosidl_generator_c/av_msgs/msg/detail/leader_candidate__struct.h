// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LeaderCandidate.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'GATE_PASSED'.
enum
{
  av_msgs__msg__LeaderCandidate__GATE_PASSED = 0
};

/// Constant 'GATE_REJECT_CLASS'.
/**
  * not a vehicle class
 */
enum
{
  av_msgs__msg__LeaderCandidate__GATE_REJECT_CLASS = 1
};

/// Constant 'GATE_REJECT_RANGE'.
/**
  * behind ego, or beyond the sensor horizon
 */
enum
{
  av_msgs__msg__LeaderCandidate__GATE_REJECT_RANGE = 2
};

/// Constant 'GATE_REJECT_CORRIDOR'.
/**
  * outside the corridor around the predicted path
 */
enum
{
  av_msgs__msg__LeaderCandidate__GATE_REJECT_CORRIDOR = 3
};

/// Constant 'GATE_REJECT_RANGE_RATE'.
/**
  * implausible closing speed
 */
enum
{
  av_msgs__msg__LeaderCandidate__GATE_REJECT_RANGE_RATE = 4
};

/// Constant 'GATE_REJECT_UNCONFIRMED'.
/**
  * track still tentative, not confirmed
 */
enum
{
  av_msgs__msg__LeaderCandidate__GATE_REJECT_UNCONFIRMED = 5
};

/// Constant 'GATE_REJECT_STALE'.
/**
  * track has no recent measurement
 */
enum
{
  av_msgs__msg__LeaderCandidate__GATE_REJECT_STALE = 6
};

/// Struct defined in msg/LeaderCandidate in the package av_msgs.
/**
  * One scored candidate from a single selector cycle.
  *
  * The same shape is used for the designated leader and for the runners-up, so
  * a consumer can compare them directly rather than parsing two layouts. That
  * reuse is why this is a nested message rather than fields inlined into
  * LeaderSelection.
  *
  * Rejected candidates ARE included, with gate_result naming the gate that
  * rejected them. This is what turns "no candidates" -- undiagnosable -- into
  * "three objects, all rejected on corridor width", which points at the path
  * predictor rather than at the detector.
 */
typedef struct av_msgs__msg__LeaderCandidate
{
  uint32_t track_id;
  uint8_t gate_result;
  /// 0.0-1.0 combined score. 0.0 if gated out.
  float score;
  /// 0.0-1.0 in-path probability
  float p_in_path;
  /// 0.0-1.0, from the detector
  float detection_confidence;
  /// 0.0-1.0, existence probability or M-of-N proxy
  float tracking_confidence;
  /// m, candidate x in ego body frame
  float range;
  /// m, candidate y in ego body frame, left positive
  float lateral_offset;
  /// m, perpendicular distance to the PREDICTED PATH.
  ///   Differs from lateral_offset on a curve --
  ///   that difference is the whole reason the path
  ///   predictor exists.
  float d_perp;
} av_msgs__msg__LeaderCandidate;

// Struct for a sequence of av_msgs__msg__LeaderCandidate.
typedef struct av_msgs__msg__LeaderCandidate__Sequence
{
  av_msgs__msg__LeaderCandidate * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LeaderCandidate__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__STRUCT_H_
