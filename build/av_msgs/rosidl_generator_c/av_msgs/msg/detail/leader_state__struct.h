// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LeaderState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_STATE__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LEADER_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'MODE_ACQUIRING'.
/**
  * MODE -- WHAT THIS FIELD IS A STATEMENT ABOUT
  *
  * `mode` describes the USABILITY OF THE ESTIMATE, not the state of the object
  * detector. Each value maps to a distinct downstream action, and that mapping
  * is the definition:
  *
  *   MODE_ACQUIRING  supervisor will not engage        -> no usable leader yet
  *   MODE_TRACKING   full authority, nominal headway   -> measurement-backed
  *   MODE_COASTING   increased headway, reduced cap    -> propagated, still credible
  *   MODE_LOST       minimum risk stop                 -> no longer credible
  *
  * Four modes, four distinct actions. A distinction that does NOT change what
  * the follower does belongs in a different field, not a fifth mode. In
  * particular, "the camera pipeline missed this frame but radar measured
  * cleanly" is still MODE_TRACKING, because nothing downstream should change.
  * That per-frame fact lives in `detection_this_frame`.
  *
  * DIMENSION COMPLETENESS -- what counts as "measured"
  *
  * The sensors constrain different dimensions. Radar gives direct Doppler range
  * rate and strong longitudinal position, but weak lateral. Cameras give strong
  * lateral and no range rate. So "was the leader measured" has no single answer,
  * and a naive any-source rule reports MODE_TRACKING while lateral position
  * propagates freely on a motion model -- which is exactly what the leader trail
  * and the reference path are built from.
  *
  * RULE: a cycle is DIMENSION-COMPLETE when BOTH longitudinal and lateral
  * position are measurement-constrained within tolerance. A radar-only cycle is
  * therefore NOT dimension-complete and demotes to MODE_COASTING after
  * t_measured_max -- degraded but usable, which is precisely true.
  *
  * See perception review r3, question P16: if sustained radar-only operation
  * turns out to be common, the binary may be too blunt and per-dimension ages
  * should be exposed instead.
  * searching, no lock yet
 */
enum
{
  av_msgs__msg__LeaderState__MODE_ACQUIRING = 0
};

/// Constant 'MODE_TRACKING'.
/**
  * dimension-complete measurement within t_measured_max
 */
enum
{
  av_msgs__msg__LeaderState__MODE_TRACKING = 1
};

/// Constant 'MODE_COASTING'.
/**
  * propagated; no dimension-complete measurement
 */
enum
{
  av_msgs__msg__LeaderState__MODE_COASTING = 2
};

/// Constant 'MODE_LOST'.
/**
  * no longer credible
 */
enum
{
  av_msgs__msg__LeaderState__MODE_LOST = 3
};

/// Constant 'SOURCE_NONE'.
/**
  * CLASSIFICATION RULE -- demote fast, promote slowly. The asymmetry is
  * deliberate: one good frame after an occlusion is not evidence the occlusion
  * is over, and a symmetric rule chatters at the boundary, which oscillates the
  * follower's headway visibly.
  *
  *   ACQUIRING -> TRACKING   N_acquire consecutive dimension-complete cycles,
  *                           association gate passed, both confidences above
  *                           threshold, lateral_offset inside the in-lane gate
  *   TRACKING  -> COASTING   age > t_measured_max
  *   COASTING  -> TRACKING   N_recover consecutive dimension-complete cycles
  *   COASTING  -> LOST       age > t_coast_max, OR position stddev > sigma_max,
  *                           OR track_id_changed with no re-acquisition
  *   any       -> ACQUIRING  on disengage, or operator re-designation
  *
  * Proposed starting values, all to be measured rather than trusted:
  *   N_acquire        10 cycles (~0.5 s at 20 Hz)
  *   t_measured_max   0.15 s (~3 cycles)
  *   N_recover        3 cycles
  *   t_coast_max      1.5 s   (from 0.5*sigma_a*t^2 against a 5 m standstill gap)
  *   sigma_max        ~1.0 m  (well inside the lane half-width)
  * SOURCE_* identifies which sensors CONTRIBUTED A MEASUREMENT to this cycle's
  * estimate -- not which sensors are healthy or available. A sensor that is
  * publishing normally but whose data was gated out does not set its bit.
  *
  * uint16 rather than uint8 because the platform carries six range sensors
  * (Ouster OS1, RoboSense EM4, four E1R) plus four cameras plus the radar, and
  * a per-modality mask cannot express which unit contributed. Allocation below
  * is a PROPOSAL pending confirmation -- see the perception review, question P13.
 */
enum
{
  av_msgs__msg__LeaderState__SOURCE_NONE = 0
};

/// Constant 'SOURCE_OUSTER'.
enum
{
  av_msgs__msg__LeaderState__SOURCE_OUSTER = 1
};

/// Constant 'SOURCE_ROBOSENSE_EM4'.
enum
{
  av_msgs__msg__LeaderState__SOURCE_ROBOSENSE_EM4 = 2
};

/// Constant 'SOURCE_ROBOSENSE_E1R'.
/**
  * any of the four; per-unit if needed
 */
enum
{
  av_msgs__msg__LeaderState__SOURCE_ROBOSENSE_E1R = 4
};

/// Constant 'SOURCE_RADAR_ARS548'.
enum
{
  av_msgs__msg__LeaderState__SOURCE_RADAR_ARS548 = 8
};

/// Constant 'SOURCE_CAMERA_FRONT'.
enum
{
  av_msgs__msg__LeaderState__SOURCE_CAMERA_FRONT = 16
};

/// Constant 'SOURCE_CAMERA_OTHER'.
/**
  * any non-front camera
 */
enum
{
  av_msgs__msg__LeaderState__SOURCE_CAMERA_OTHER = 32
};

/// Constant 'SOURCE_ORACLE'.
/**
  * synthetic ground truth, simulation only
 */
enum
{
  av_msgs__msg__LeaderState__SOURCE_ORACLE = 32768
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'lock'
#include "av_msgs/msg/detail/leader_lock__struct.h"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_with_covariance__struct.h"
// Member 'twist'
#include "geometry_msgs/msg/detail/twist_with_covariance__struct.h"
// Member 'accel'
#include "geometry_msgs/msg/detail/accel_with_covariance__struct.h"

/// Struct defined in msg/LeaderState in the package av_msgs.
/**
  * The leader as understood by perception. Replaces what V2V would have
  * supplied directly, and is the single contract both planning and CACC consume,
  * so that they cannot disagree about what the leader is doing.
  *
  * TIMESTAMP SEMANTICS: header.stamp is the time this estimate is VALID AT,
  * derived from sensor time. It is NOT the publication time. Control must
  * age-compensate from this stamp to the control instant.
 */
typedef struct av_msgs__msg__LeaderState
{
  /// stamp = time of validity, frame_id = estimate frame
  std_msgs__msg__Header header;
  uint8_t mode;
  uint32_t track_id;
  /// identity switch or re-acquisition this cycle
  bool track_id_changed;
  /// CONFIDENCE -- two numbers, because they answer different questions and can
  /// diverge. A confidently-classified vehicle can be weakly associated (two
  /// similar cars close together); a well-tracked object can be weakly classified
  /// (partial occlusion). Collapsing them into one number loses the distinction
  /// that tells you WHICH failure is happening.
  /// 0.0-1.0, detector: is this object a vehicle
  float detection_confidence;
  /// 0.0-1.0, tracker: association and track quality
  float tracking_confidence;
  /// TRUE when a real detection was associated to the leader track this cycle.
  /// FALSE when the tracker's output is a prediction with no supporting detection.
  ///
  /// This is NOT redundant with `mode`. They sit at different pipeline levels:
  /// this field is the object pipeline's per-frame fact, `mode` is the estimator's
  /// judgement about whether the ESTIMATE is usable. The estimator can be
  /// MODE_TRACKING on radar Doppler alone while the object detector missed the
  /// frame entirely.
  ///
  /// PURELY DIAGNOSTIC. The supervisor never reads it. Its job is to answer WHY
  /// the mode is what it is -- detector miss, association failure, or genuine
  /// occlusion -- which is otherwise not recoverable from a bag.
  ///
  /// CHANGED IN REVISION 3: the r2 truth table declared
  /// detection_this_frame=true with MODE_COASTING to be invalid. Under the
  /// dimension-completeness rule that combination is LEGITIMATE and expected: a
  /// radar-only detection is associated but does not constrain lateral position,
  /// so the estimate demotes to COASTING while a detection genuinely occurred.
  /// Do not assert the old invariant.
  ///
  /// The checkable invariants are now on `age`, which is stronger because it does
  /// not depend on which pipeline level a consumer is reasoning about:
  ///
  ///   MODE_TRACKING  <->  age <= t_measured_max
  ///   MODE_COASTING  <->  t_measured_max < age <= t_coast_max
  ///   MODE_LOST      ->   age > t_coast_max, or a stddev / identity trigger
  bool detection_this_frame;
  /// bitwise OR of SOURCE_* that measured this cycle
  uint16_t source_mask;
  /// Identity verdict, republished from LeaderDesignation so that consumers
  /// reading only LeaderState (the supervisor, control) get it without a second
  /// subscription. The full diagnostic detail -- which checks failed, margins --
  /// stays on LeaderDesignation for the operator interface and bag analysis.
  ///
  /// ORTHOGONAL TO `mode`. mode is about the estimate; this is about the object.
  av_msgs__msg__LeaderLock lock;
  /// ---- UNCONFIRMED BY PERCEPTION AS OF THIS REVISION -------------------------
  /// The kinematic block below is still pending confirmation that it can be
  /// produced at usable noise and lag. `accel` in particular used to arrive over
  /// V2V and now has to be estimated; if it is not achievable, CACC drops its
  /// feedforward term and runs feedback-only with a larger minimum headway.
  /// Covariances are only useful if they reflect estimated uncertainty rather than
  /// a fixed constant. See perception review, questions P1 and P2.
  geometry_msgs__msg__PoseWithCovariance pose;
  geometry_msgs__msg__TwistWithCovariance twist;
  geometry_msgs__msg__AccelWithCovariance accel;
  /// ---------------------------------------------------------------------------
  /// FRAME: range and lateral_offset are the leader's position in the EGO BODY
  /// FRAME -- x forward, y left. They are not path-relative.
  ///
  /// This is stated explicitly because "lateral offset" has two plausible readings
  /// that diverge badly on a curve: offset from the ego heading (a straight line)
  /// and offset from the reference path (a curve). At 40 m ahead on a 100 m radius
  /// they differ by roughly 8 m, which is enough to make an in-lane gate reject
  /// the correct leader exactly where curvature is highest.
  ///
  /// Path-relative quantities -- arc-length gap, cross-track error against the
  /// reference path -- are deliberately NOT here. Computing them requires the
  /// reference path, which the optimizer builds from the leader trail, which is
  /// built from this message. Putting them here would create a dependency cycle.
  /// They are computed planner-side, where the path already exists.
  ///
  /// Consequence for consumers: `range` UNDERSTATES the distance the follower must
  /// travel to reach the leader on a curve. For gap control that error is in the
  /// conservative direction, but it is an error, and it grows with curvature.
  /// m, leader position x in ego body frame
  float range;
  /// m/s, d(range)/dt, closing negative.
  ///   Radar Doppler preferred over differentiated range.
  float range_rate;
  /// m, leader position y in ego body frame, left positive
  float lateral_offset;
  /// s, since the last DIMENSION-COMPLETE measurement,
  ///   0 when tracking. Redefined in revision 3:
  ///   previously "since the last real measurement",
  ///   which was ambiguous under partial-sensor
  ///   cycles. This is the field the mode
  ///   invariants above are defined on.
  float age;
} av_msgs__msg__LeaderState;

// Struct for a sequence of av_msgs__msg__LeaderState.
typedef struct av_msgs__msg__LeaderState__Sequence
{
  av_msgs__msg__LeaderState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LeaderState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_STATE__STRUCT_H_
