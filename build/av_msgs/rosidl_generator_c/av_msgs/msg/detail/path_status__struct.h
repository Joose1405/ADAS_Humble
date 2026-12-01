// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/PathStatus.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__PATH_STATUS__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__PATH_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'STATUS_VALID'.
enum
{
  av_msgs__msg__PathStatus__STATUS_VALID = 0
};

/// Constant 'STATUS_STALE'.
/**
  * republished previous path, inputs aged
 */
enum
{
  av_msgs__msg__PathStatus__STATUS_STALE = 1
};

/// Constant 'STATUS_DEGRADED'.
/**
  * usable but constraint relaxed or too short
 */
enum
{
  av_msgs__msg__PathStatus__STATUS_DEGRADED = 2
};

/// Constant 'STATUS_FAILED'.
/**
  * optimizer failed, previous path republished
 */
enum
{
  av_msgs__msg__PathStatus__STATUS_FAILED = 3
};

/// Constant 'REASON_NONE'.
/**
  * Planner-local reasons. NOT SystemState/Reason values — those are supervisor
  * state-entry reasons, a different vocabulary. Local constants rather than a
  * typed message because these describe this message's own state and are not
  * meaningful detached from it.
 */
enum
{
  av_msgs__msg__PathStatus__REASON_NONE = 0
};

/// Constant 'REASON_SOLVER_DIVERGED'.
enum
{
  av_msgs__msg__PathStatus__REASON_SOLVER_DIVERGED = 1
};

/// Constant 'REASON_MAX_ITERATIONS'.
enum
{
  av_msgs__msg__PathStatus__REASON_MAX_ITERATIONS = 2
};

/// Constant 'REASON_NO_TRAIL_RECEIVED'.
/**
  * nothing published on the trail topic
 */
enum
{
  av_msgs__msg__PathStatus__REASON_NO_TRAIL_RECEIVED = 3
};

/// Constant 'REASON_TRAIL_TOO_SHORT'.
/**
  * trail present but shorter than the window
 */
enum
{
  av_msgs__msg__PathStatus__REASON_TRAIL_TOO_SHORT = 4
};

/// Constant 'REASON_EGO_OFF_TRAIL'.
/**
  * ego beyond max_ego_offset from the trail.
  *   OPERATOR RESPONSE: check control and
  *   localization, not the optimizer — the
  *   follower has diverged from the leader's
  *   line, which planning only observes.
 */
enum
{
  av_msgs__msg__PathStatus__REASON_EGO_OFF_TRAIL = 5
};

/// Constant 'REASON_OBSTACLE_INFEASIBLE'.
enum
{
  av_msgs__msg__PathStatus__REASON_OBSTACLE_INFEASIBLE = 6
};

/// Constant 'REASON_CURVATURE_FALLBACK'.
enum
{
  av_msgs__msg__PathStatus__REASON_CURVATURE_FALLBACK = 7
};

/// Constant 'REASON_DEADLINE_EXCEEDED'.
enum
{
  av_msgs__msg__PathStatus__REASON_DEADLINE_EXCEEDED = 8
};

/// Constant 'REASON_NO_EGO_ODOM'.
/**
  * trail arrived, follower odometry did not.
  *   Distinct from REASON_NO_TRAIL_RECEIVED:
  *   the operator response is to check the
  *   follower's localization, not the leader
  *   link.
 */
enum
{
  av_msgs__msg__PathStatus__REASON_NO_EGO_ODOM = 9
};

/// Constant 'REASON_LEADER_COASTING'.
/**
  * The leader, as perception reports it (D9). Both DEGRADE a valid path rather
  * than failing it: the geometry already planned is still true, what has changed
  * is how much the terminal speed can be trusted.
  * the leader estimate is propagated, not
  *   measured: LeaderState.MODE_COASTING.
  *   The terminal condition drops the
  *   leader's speed tier while this holds.
 */
enum
{
  av_msgs__msg__PathStatus__REASON_LEADER_COASTING = 11
};

/// Constant 'REASON_LEADER_LOST'.
/**
  * LeaderState.MODE_LOST -- no credible
  *   leader. Reported as soon as the
  *   estimator says so, rather than waiting
  *   for the trail to fall silent, which
  *   takes another trail_stale_sec.
 */
enum
{
  av_msgs__msg__PathStatus__REASON_LEADER_LOST = 12
};

/// Constant 'REASON_OBSTACLES_STALE'.
/**
  * the obstacle list is older than the
  *   planner's limit: the path was planned
  *   against a scene that may have changed.
  *   Reported as STATUS_DEGRADED. OPERATOR
  *   RESPONSE: check the obstacle source
  *   (tracker, or costmap extractor), not
  *   the optimizer.
 */
enum
{
  av_msgs__msg__PathStatus__REASON_OBSTACLES_STALE = 10
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/PathStatus in the package av_msgs.
/**
  * Health of the reference path, published every cycle whether or not the
  * optimizer succeeded. Publication is deliberately decoupled from solve
  * success: gating publication on convergence produces silent dropouts exactly
  * when the situation is hardest.
  *
  * Carries no terminal condition. That is a property of the speed envelope and
  * lives in SpeedLimit; the supervisor learns that leader data is stale from
  * LeaderState.mode, which is more authoritative than inferring it from a
  * terminal-condition tier.
 */
typedef struct av_msgs__msg__PathStatus
{
  std_msgs__msg__Header header;
  /// the path this status describes
  uint32_t path_id;
  uint8_t status;
  /// REASON_* above
  uint16_t reason_code;
  /// s, age of the leader data this path was built from
  float leader_data_age;
  /// m, usable length ahead of the ego
  float path_length;
  /// m of path_length the ego needs. With a fresh
  ///   gap and leader speed from trail_gap (since
  ///   2026-10-28, planner stop_check safe_gap): the
  ///   bumper gap to stop behind the leader if it
  ///   brakes now, v_e^2/2a - v_l^2/2a_l + v_e*t_react,
  ///   plus how far the path runs past the leader's
  ///   rear bumper. Otherwise: stopping to zero from
  ///   the currently permitted speed.
  float required_stop_distance;
  /// path_length >= required_stop_distance
  bool stop_distance_satisfied;
  /// s
  float solve_time;
  /// 1/m
  float max_curvature;
  /// m, worst-case obstacle margin. 1e9 when no
  ///   obstacle is in range: a "none" marker, not a
  ///   distance, so show it as such. 0 before the
  ///   first solve (STATUS_FAILED, NO_TRAIL_RECEIVED).
  float min_clearance;
  uint32_t consecutive_failures;
} av_msgs__msg__PathStatus;

// Struct for a sequence of av_msgs__msg__PathStatus.
typedef struct av_msgs__msg__PathStatus__Sequence
{
  av_msgs__msg__PathStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__PathStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__PATH_STATUS__STRUCT_H_
