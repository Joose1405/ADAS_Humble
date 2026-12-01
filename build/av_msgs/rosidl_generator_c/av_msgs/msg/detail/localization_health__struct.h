// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'STATUS_INITIALIZING'.
/**
  * starting up; not yet an error
 */
enum
{
  av_msgs__msg__LocalizationHealth__STATUS_INITIALIZING = 0
};

/// Constant 'STATUS_OK'.
enum
{
  av_msgs__msg__LocalizationHealth__STATUS_OK = 1
};

/// Constant 'STATUS_DEGRADED'.
/**
  * usable output, a source or capability degraded
 */
enum
{
  av_msgs__msg__LocalizationHealth__STATUS_DEGRADED = 2
};

/// Constant 'STATUS_ERROR'.
/**
  * required output is not trustworthy
 */
enum
{
  av_msgs__msg__LocalizationHealth__STATUS_ERROR = 3
};

/// Constant 'STATUS_STALE'.
/**
  * inputs not updated within the allowed time
 */
enum
{
  av_msgs__msg__LocalizationHealth__STATUS_STALE = 4
};

/// Constant 'MODE_GLOBAL'.
/**
  * local odometry and global correction both valid
 */
enum
{
  av_msgs__msg__LocalizationHealth__MODE_GLOBAL = 0
};

/// Constant 'MODE_LOCAL_ONLY'.
/**
  * reliable local odometry only
 */
enum
{
  av_msgs__msg__LocalizationHealth__MODE_LOCAL_ONLY = 1
};

/// Constant 'MODE_DEAD_RECKONING'.
/**
  * temporary operation with no absolute correction
 */
enum
{
  av_msgs__msg__LocalizationHealth__MODE_DEAD_RECKONING = 2
};

/// Constant 'MODE_INVALID'.
/**
  * no trustworthy pose estimate
 */
enum
{
  av_msgs__msg__LocalizationHealth__MODE_INVALID = 3
};

/// Constant 'INPUT_NONE'.
/**
  * Bits SET mean the input is NOT usable this cycle, so 0 is nominal and an
  * unpopulated field reads as healthy. This is localization's judgement about
  * its OWN inputs, not an authority on sensor health -- a GNSS unit publishing
  * perfectly with an unusable fix in a tunnel sets INPUT_SBG_GNSS while any
  * objective sensor monitor correctly reports the unit as healthy.
 */
enum
{
  av_msgs__msg__LocalizationHealth__INPUT_NONE = 0
};

/// Constant 'INPUT_OUSTER_POINTS'.
enum
{
  av_msgs__msg__LocalizationHealth__INPUT_OUSTER_POINTS = 1
};

/// Constant 'INPUT_OUSTER_IMU'.
enum
{
  av_msgs__msg__LocalizationHealth__INPUT_OUSTER_IMU = 2
};

/// Constant 'INPUT_ROBOSENSE'.
enum
{
  av_msgs__msg__LocalizationHealth__INPUT_ROBOSENSE = 4
};

/// Constant 'INPUT_SBG_INS'.
enum
{
  av_msgs__msg__LocalizationHealth__INPUT_SBG_INS = 8
};

/// Constant 'INPUT_SBG_GNSS'.
enum
{
  av_msgs__msg__LocalizationHealth__INPUT_SBG_GNSS = 16
};

/// Constant 'REASON_NONE'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_NONE = 0
};

/// Constant 'REASON_INITIALISING'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_INITIALISING = 1
};

/// Constant 'REASON_GNSS_UNUSABLE'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_GNSS_UNUSABLE = 2
};

/// Constant 'REASON_GNSS_STALE'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_GNSS_STALE = 3
};

/// Constant 'REASON_LIO_NOT_CONVERGED'.
/**
  * also: LIO speed disagrees with the INS
  *   (the cross-check described above)
 */
enum
{
  av_msgs__msg__LocalizationHealth__REASON_LIO_NOT_CONVERGED = 4
};

/// Constant 'REASON_EKF_DIVERGED'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_EKF_DIVERGED = 5
};

/// Constant 'REASON_INPUT_STALE'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_INPUT_STALE = 6
};

/// Constant 'REASON_COVARIANCE_LIMIT'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_COVARIANCE_LIMIT = 7
};

/// Constant 'REASON_TF_INCOMPLETE'.
enum
{
  av_msgs__msg__LocalizationHealth__REASON_TF_INCOMPLETE = 8
};

/// Constant 'POSITION_SOURCE_NONE'.
/**
  * no absolute position within the fix timeout
 */
enum
{
  av_msgs__msg__LocalizationHealth__POSITION_SOURCE_NONE = 0
};

/// Constant 'POSITION_SOURCE_INS'.
/**
  * full INS solution (ekf_nav + ekf_quat)
 */
enum
{
  av_msgs__msg__LocalizationHealth__POSITION_SOURCE_INS = 1
};

/// Constant 'POSITION_SOURCE_GNSS'.
/**
  * raw GNSS fix (gps_pos), INS fallback
 */
enum
{
  av_msgs__msg__LocalizationHealth__POSITION_SOURCE_GNSS = 2
};

/// Constant 'HEADING_SOURCE_NONE'.
/**
  * no absolute heading within the fix timeout
 */
enum
{
  av_msgs__msg__LocalizationHealth__HEADING_SOURCE_NONE = 0
};

/// Constant 'HEADING_SOURCE_INS'.
/**
  * INS (multi-antenna) heading
 */
enum
{
  av_msgs__msg__LocalizationHealth__HEADING_SOURCE_INS = 1
};

/// Constant 'HEADING_SOURCE_COURSE'.
/**
  * GNSS course over ground, only while moving
 */
enum
{
  av_msgs__msg__LocalizationHealth__HEADING_SOURCE_COURSE = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'reason'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/LocalizationHealth in the package av_msgs.
/**
  * Summarised health of the localization module, for the supervisor state
  * machine. header.stamp is when health was EVALUATED.
  *
  * Supersedes LocalizationStatus. Structure and most fields agreed with the
  * localization team; two proposed additions were NOT accepted and are
  * deliberately absent rather than present-and-unpopulated:
  *
  *   correction_discontinuity / last_correction_jump
  *       Not implementable on their side. Compensated by storing the leader
  *       trail in the ODOM frame, where map->odom corrections cannot warp it.
  *       If the flag is wanted later, map->odom is already on /tf and a step
  *       detector is a few lines on our side -- it needs nothing from them.
  *
  *   STATUS_DEGENERATE
  *       Not implementable on their side. NO CLEAN SUBSTITUTE: a degenerate
  *       solution publishes at full rate, and position_stddev_m is an
  *       unreliable proxy because a converged-but-unconstrained optimiser is
  *       often OVERCONFIDENT. Partial mitigation is a cross-check of LIO
  *       longitudinal velocity against VelocityReport.longitudinal_velocity,
  *       which is wheel-derived and therefore independent of LiDAR. That
  *       catches the dominant case (slipping in a tunnel or a featureless
  *       corridor) but is not general degeneracy detection.
  *
  * An absent field is better than one nobody populates: an always-default
  * value reads as meaningful to whoever finds it next.
 */
typedef struct av_msgs__msg__LocalizationHealth
{
  uint8_t overall_status;
  uint8_t localization_mode;
  std_msgs__msg__Header header;
  /// transform tree complete; precondition for the
  ///   supervisor leaving INIT
  bool tf_ready;
  /// fresh and within quality limits
  bool local_odometry_valid;
  /// fresh and within quality limits
  bool global_odometry_valid;
  /// initialised and converged
  bool lio_ok;
  /// initialised, updating, within limits
  bool global_ekf_ok;
  uint16_t input_mask;
  /// max(sqrt(Pxx), sqrt(Pyy)). +inf while the map
  ///   is not georeferenced (MODE_LOCAL_ONLY)
  float position_stddev_m;
  /// sqrt(P_yaw_yaw). Feeds the Stanley cross-track
  ///   term, so it is load-bearing, not diagnostic.
  ///   +inf while the map is not georeferenced.
  float heading_stddev_rad;
  /// false: map = odom (LIO passthrough, no fix yet)
  bool map_georeferenced;
  /// since the last absolute position update; -1 never
  float fix_age_s;
  /// POSITION_SOURCE_*
  uint8_t position_source;
  /// HEADING_SOURCE_*
  uint8_t heading_source;
  /// LIO speed against the INS (wheel-independent degeneracy cross-check).
  /// speed_check_valid is false below the check's minimum speed or without INS;
  /// the two values are then 0 and 1 and mean nothing.
  bool speed_check_valid;
  /// |v_LIO| - |v_INS|, smoothed
  float lio_ins_speed_diff_mps;
  /// |v_LIO| / |v_INS|, smoothed
  float lio_ins_speed_ratio;
  /// machine-readable; for bags and the supervisor
  uint16_t reason_code;
  /// 0 if none; a second simultaneous cause
  uint16_t reason_code_secondary;
  /// human-readable. MUST NOT be parsed.
  rosidl_runtime_c__String reason;
} av_msgs__msg__LocalizationHealth;

// Struct for a sequence of av_msgs__msg__LocalizationHealth.
typedef struct av_msgs__msg__LocalizationHealth__Sequence
{
  av_msgs__msg__LocalizationHealth * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LocalizationHealth__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__STRUCT_H_
