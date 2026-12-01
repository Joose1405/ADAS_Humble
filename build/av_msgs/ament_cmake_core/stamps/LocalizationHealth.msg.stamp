# Summarised health of the localization module, for the supervisor state
# machine. header.stamp is when health was EVALUATED.
#
# Supersedes LocalizationStatus. Structure and most fields agreed with the
# localization team; two proposed additions were NOT accepted and are
# deliberately absent rather than present-and-unpopulated:
#
#   correction_discontinuity / last_correction_jump
#       Not implementable on their side. Compensated by storing the leader
#       trail in the ODOM frame, where map->odom corrections cannot warp it.
#       If the flag is wanted later, map->odom is already on /tf and a step
#       detector is a few lines on our side -- it needs nothing from them.
#
#   STATUS_DEGENERATE
#       Not implementable on their side. NO CLEAN SUBSTITUTE: a degenerate
#       solution publishes at full rate, and position_stddev_m is an
#       unreliable proxy because a converged-but-unconstrained optimiser is
#       often OVERCONFIDENT. Partial mitigation is a cross-check of LIO
#       longitudinal velocity against VelocityReport.longitudinal_velocity,
#       which is wheel-derived and therefore independent of LiDAR. That
#       catches the dominant case (slipping in a tunnel or a featureless
#       corridor) but is not general degeneracy detection.
#
# An absent field is better than one nobody populates: an always-default
# value reads as meaningful to whoever finds it next.

uint8 STATUS_INITIALIZING=0   # starting up; not yet an error
uint8 STATUS_OK=1
uint8 STATUS_DEGRADED=2       # usable output, a source or capability degraded
uint8 STATUS_ERROR=3          # required output is not trustworthy
uint8 STATUS_STALE=4          # inputs not updated within the allowed time
uint8 overall_status

uint8 MODE_GLOBAL=0           # local odometry and global correction both valid
uint8 MODE_LOCAL_ONLY=1       # reliable local odometry only
uint8 MODE_DEAD_RECKONING=2   # temporary operation with no absolute correction
uint8 MODE_INVALID=3          # no trustworthy pose estimate
uint8 localization_mode

# Bits SET mean the input is NOT usable this cycle, so 0 is nominal and an
# unpopulated field reads as healthy. This is localization's judgement about
# its OWN inputs, not an authority on sensor health -- a GNSS unit publishing
# perfectly with an unusable fix in a tunnel sets INPUT_SBG_GNSS while any
# objective sensor monitor correctly reports the unit as healthy.
uint16 INPUT_NONE=0
uint16 INPUT_OUSTER_POINTS=1
uint16 INPUT_OUSTER_IMU=2
uint16 INPUT_ROBOSENSE=4
uint16 INPUT_SBG_INS=8
uint16 INPUT_SBG_GNSS=16

uint16 REASON_NONE=0
uint16 REASON_INITIALISING=1
uint16 REASON_GNSS_UNUSABLE=2
uint16 REASON_GNSS_STALE=3
uint16 REASON_LIO_NOT_CONVERGED=4  # also: LIO speed disagrees with the INS
                                   #   (the cross-check described above)
uint16 REASON_EKF_DIVERGED=5
uint16 REASON_INPUT_STALE=6
uint16 REASON_COVARIANCE_LIMIT=7
uint16 REASON_TF_INCOMPLETE=8

uint8 POSITION_SOURCE_NONE=0  # no absolute position within the fix timeout
uint8 POSITION_SOURCE_INS=1   # full INS solution (ekf_nav + ekf_quat)
uint8 POSITION_SOURCE_GNSS=2  # raw GNSS fix (gps_pos), INS fallback

uint8 HEADING_SOURCE_NONE=0   # no absolute heading within the fix timeout
uint8 HEADING_SOURCE_INS=1    # INS (multi-antenna) heading
uint8 HEADING_SOURCE_COURSE=2 # GNSS course over ground, only while moving

std_msgs/Header header

bool tf_ready                 # transform tree complete; precondition for the
                              #   supervisor leaving INIT
bool local_odometry_valid     # fresh and within quality limits
bool global_odometry_valid    # fresh and within quality limits
bool lio_ok                   # initialised and converged
bool global_ekf_ok            # initialised, updating, within limits

uint16 input_mask

float32 position_stddev_m     # max(sqrt(Pxx), sqrt(Pyy)). +inf while the map
                              #   is not georeferenced (MODE_LOCAL_ONLY)
float32 heading_stddev_rad    # sqrt(P_yaw_yaw). Feeds the Stanley cross-track
                              #   term, so it is load-bearing, not diagnostic.
                              #   +inf while the map is not georeferenced.

bool map_georeferenced        # false: map = odom (LIO passthrough, no fix yet)
float32 fix_age_s             # since the last absolute position update; -1 never
uint8 position_source         # POSITION_SOURCE_*
uint8 heading_source          # HEADING_SOURCE_*

# LIO speed against the INS (wheel-independent degeneracy cross-check).
# speed_check_valid is false below the check's minimum speed or without INS;
# the two values are then 0 and 1 and mean nothing.
bool speed_check_valid
float32 lio_ins_speed_diff_mps  # |v_LIO| - |v_INS|, smoothed
float32 lio_ins_speed_ratio     # |v_LIO| / |v_INS|, smoothed

uint16 reason_code           # machine-readable; for bags and the supervisor
uint16 reason_code_secondary  # 0 if none; a second simultaneous cause
string reason                 # human-readable. MUST NOT be parsed.
