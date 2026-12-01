// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_SELECTION__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LEADER_SELECTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'STATUS_NO_CANDIDATES'.
/**
  * nothing survived the gate
 */
enum
{
  av_msgs__msg__LeaderSelection__STATUS_NO_CANDIDATES = 0
};

/// Constant 'STATUS_BELOW_THRESHOLD'.
/**
  * candidates exist, none scored above score_min
 */
enum
{
  av_msgs__msg__LeaderSelection__STATUS_BELOW_THRESHOLD = 1
};

/// Constant 'STATUS_CONVERGING'.
/**
  * a leading candidate exists, dwell not yet met
 */
enum
{
  av_msgs__msg__LeaderSelection__STATUS_CONVERGING = 2
};

/// Constant 'STATUS_LOCKED'.
/**
  * designation stable and gates passed
 */
enum
{
  av_msgs__msg__LeaderSelection__STATUS_LOCKED = 3
};

/// Constant 'STATUS_SWITCHING'.
/**
  * a challenger is accumulating dwell against the incumbent.
  *   NEVER SET by leader_latch_node: once
  *   latched, no other vehicle can become the
  *   leader, so there are no challengers. Kept
  *   for a selector that re-decides; a consumer
  *   must not treat its absence as a fault.
 */
enum
{
  av_msgs__msg__LeaderSelection__STATUS_SWITCHING = 4
};

/// Constant 'STATUS_LOST'.
/**
  * the designated track disappeared
 */
enum
{
  av_msgs__msg__LeaderSelection__STATUS_LOST = 5
};

/// Constant 'PREDICTOR_NONE'.
enum
{
  av_msgs__msg__LeaderSelection__PREDICTOR_NONE = 0
};

/// Constant 'PREDICTOR_YAW_RATE_ARC'.
/**
  * acquisition: ego curvature, wide corridor
 */
enum
{
  av_msgs__msg__LeaderSelection__PREDICTOR_YAW_RATE_ARC = 1
};

/// Constant 'PREDICTOR_LEADER_TRAIL'.
/**
  * maintenance: the leader's own measured path
 */
enum
{
  av_msgs__msg__LeaderSelection__PREDICTOR_LEADER_TRAIL = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'candidates'
#include "av_msgs/msg/detail/leader_candidate__struct.h"

// constants for array fields with an upper bound
// candidates
enum
{
  av_msgs__msg__LeaderSelection__candidates__MAX_SIZE = 8
};

/// Struct defined in msg/LeaderSelection in the package av_msgs.
/**
  * Output of leader_selector. Published every cycle, whether or not a leader is
  * designated -- silence must mean a dead node, never "nothing to report".
  *
  * This is NOT LeaderState. The estimator remains the sole publisher of
  * LeaderState; this message carries the selector's verdict and the evidence
  * behind it. Splitting them keeps one publisher per topic and lets the two
  * nodes run at different rates.
  *
  * LOCK QUALITY -- why this message is more than a track_id
  *
  * Promotion from MODE_ACQUIRING to MODE_TRACKING is a JOINT decision that
  * neither node can make alone:
  *
  *   selector owns   "is this the right object, and has that been stable"
  *   estimator owns  "is the state estimate good enough to drive on"
  *
  * The estimator publishes `mode` but cannot evaluate the selector's half. The
  * lock-quality fields below are that half, published so the estimator can AND
  * them with its own dimension-completeness test.
  *
  * Both nodes count cycles, and that is correct rather than duplicated: they
  * count different predicates over different quantities. Consequence worth
  * knowing -- time to promote is the MAX of the two dwells, not either alone,
  * so engagement can take longer than N_acquire suggests.
 */
typedef struct av_msgs__msg__LeaderSelection
{
  /// stamp = the object list's validity time,
  ///   NOT publish time. Same rule as LeaderState.
  std_msgs__msg__Header header;
  uint8_t status;
  /// 0 when there is no designation
  uint32_t designated_track_id;
  bool designation_valid;
  /// ---- lock quality: the selector's half of the promotion predicate ----------
  /// designated candidate passed every gate
  bool gate_passed;
  /// p_in_path above threshold
  bool in_path_gate_passed;
  /// both confidences above their thresholds
  bool confidence_gate_passed;
  /// score of the designated candidate, 0.0-1.0
  float lock_score;
  /// consecutive cycles the designation has held
  uint16_t dwell_cycles;
  /// N_acquire or N_switch, whichever applies now
  uint16_t dwell_required;
  /// how far ahead the designated candidate was,
  ///   IN THE UNITS OF THE SELECTION RULE. Under
  ///   nearest-ahead selection that is METRES of
  ///   arc length to the next candidate, not a
  ///   score difference: there is no score to
  ///   subtract, and inventing one to fill this
  ///   field would read as information nobody
  ///   measured.
  ///   SMALL MARGIN IS A WARNING: a leader chosen
  ///   by a metre over a similar adjacent vehicle
  ///   is a latch that could as easily have gone
  ///   the other way. It matters MORE here than
  ///   under a switching selector, because nothing
  ///   re-examines the choice afterwards: this is
  ///   the only record that the acquisition was
  ///   ambiguous.
  float runner_up_margin;
  /// ---- path prediction ------------------------------------------------------
  /// which predictor produced d_perp this cycle
  uint8_t path_predictor;
  /// m, 0.0 if no trail. Drives the switch from
  ///   arc to trail once it exceeds the minimum.
  float trail_length;
  /// ---- identity changes -----------------------------------------------------
  /// ORIGINATES HERE. LeaderState.track_id_changed
  ///   is the estimator forwarding this flag.
  bool track_id_changed;
  /// 0 if there was no prior designation
  uint32_t previous_track_id;
  /// ---- evidence -------------------------------------------------------------
  /// designated first, then ranked.
  /// Bounded to avoid allocation in the loop, and
  /// because a scene with more than eight gated
  /// candidates is not one to engage in anyway.
  av_msgs__msg__LeaderCandidate__Sequence candidates;
  /// ---- the proposal (fantastico_tracking, 2026-10-16) ------------------------
  /// While nothing is latched the selector still ranks the candidates every cycle;
  /// the best one is the PROPOSAL: the vehicle an engage would latch. The HMI shows
  /// it before the operator engages, so latching is never a surprise. An engage on
  /// a ready proposal latches exactly that vehicle on that cycle.
  /// the follower will latch: the operator engaged and
  ///   no loss since (a loss disarms: engage again)
  bool armed;
  /// 0 when there is no proposal or a leader is latched
  uint32_t proposed_track_id;
  /// consecutive cycles it has been the best candidate
  uint16_t proposal_dwell_cycles;
  /// dwell met with a clear margin: an engage latches it now
  bool proposal_ready;
} av_msgs__msg__LeaderSelection;

// Struct for a sequence of av_msgs__msg__LeaderSelection.
typedef struct av_msgs__msg__LeaderSelection__Sequence
{
  av_msgs__msg__LeaderSelection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LeaderSelection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_SELECTION__STRUCT_H_
