// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/SystemState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_STATE__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__SYSTEM_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'STATE_INIT'.
/**
  * nodes and TF coming up, Speedgoat in Home
 */
enum
{
  av_msgs__msg__SystemState__STATE_INIT = 0
};

/// Constant 'STATE_ARMING'.
/**
  * relays commanded, actuator homing in progress
 */
enum
{
  av_msgs__msg__SystemState__STATE_ARMING = 1
};

/// Constant 'STATE_IDLE'.
/**
  * Speedgoat in Preset, driver driving
 */
enum
{
  av_msgs__msg__SystemState__STATE_IDLE = 2
};

/// Constant 'STATE_ACQUIRING'.
/**
  * awaiting leader lock
 */
enum
{
  av_msgs__msg__SystemState__STATE_ACQUIRING = 3
};

/// Constant 'STATE_READY'.
/**
  * locked, awaiting operator ENGAGE
 */
enum
{
  av_msgs__msg__SystemState__STATE_READY = 4
};

/// Constant 'STATE_FOLLOWING'.
/**
  * AV commands executed
 */
enum
{
  av_msgs__msg__SystemState__STATE_FOLLOWING = 5
};

/// Constant 'STATE_DEGRADED_COAST'.
/**
  * leader occluded, headway widened
 */
enum
{
  av_msgs__msg__SystemState__STATE_DEGRADED_COAST = 6
};

/// Constant 'STATE_ERROR'.
/**
  * fault, Speedgoat in Preset. HOLDS THE
  *   RELAYS unconditionally. Exits to IDLE.
 */
enum
{
  av_msgs__msg__SystemState__STATE_ERROR = 7
};

/// Constant 'STATE_TRANSITION_OFF'.
/**
  * system-initiated hand-back, with a timer
 */
enum
{
  av_msgs__msg__SystemState__STATE_TRANSITION_OFF = 8
};

/// Constant 'STATE_HALTED_ACTUATORS'.
/**
  * relays DROPPED, Speedgoat in Home, re-home
  *   required. E-stop, spontaneous loss of
  *   Preset, or a failed homing sweep.
  *   Exits to ARMING on an operator reset.
 */
enum
{
  av_msgs__msg__SystemState__STATE_HALTED_ACTUATORS = 9
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'reason'
#include "av_msgs/msg/detail/reason__struct.h"
// Member 'state_entered'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'faults'
#include "av_msgs/msg/detail/system_fault__struct.h"

/// Struct defined in msg/SystemState in the package av_msgs.
/**
  * FSM revision 10. HALTED_ACTUATORS is added; ERROR stays, and the conditional
  * relay behaviour that rev 9 evaluated at publish time is promoted to a state.
  *
  * WHY. Rev 9's ERROR had TWO actuation authorities selected at runtime:
  * relays_enable = (spdg_state == PRESET), with the exit target branching on the
  * same condition. One state, two authorities, violating the rule that a state
  * maps to a DISTINCT actuation authority. Rev 10 splits them:
  *
  *   ERROR              relays HELD, Speedgoat in Preset. Recovery is free.
  *   HALTED_ACTUATORS   relays DROPPED, Speedgoat in Home. Recovery costs
  *                      another ~15 s homing sweep on a static vehicle.
  *
  * The discriminator is not "was it an e-stop" but "are the actuators still
  * homed". A spontaneous fall back to Home, and a FAILED HOMING SWEEP, have the
  * same recovery cost as an e-stop and therefore reach the same state. Which
  * cause occurred is carried in `reason`: ESTOP, PRESET_LOST or HOMING_FAILED.
  *
  * WHAT THIS BUYS. The rev 9 invariant read "no moving state may reach ERROR
  * EXCEPT by e-stop". Rev 10 removes the exception: e-stop now routes to
  * HALTED_ACTUATORS, so entry to ERROR implies the vehicle was not under
  * autonomous motion, with no carve-out to remember. That is assertable.
  *
  * CRITICAL PROPERTY OF HALTED_ACTUATORS. It must NOT command relays_enable.
  * That signal is what drives Home -> Preset, so holding it high while the
  * Speedgoat sits in Home would start a homing sweep unprompted -- immediately
  * after a homing failure, or the instant an e-stop cleared, possibly on a
  * rolling vehicle. In rev 9 this was an override at publish time; here it is a
  * constant row in the authority table, which cannot be bypassed.
  *
  * NUMBERING. 9 is APPENDED. Rev 9 bags decode unchanged; a recording made
  * before this revision still means what it meant.
  *
  * ARMING remains a STARTUP PHASE: commanding spdg_enable_relays runs a ~15 s
  * actuator homing sweep on a static vehicle, once per system startup.
 */
typedef struct av_msgs__msg__SystemState
{
  /// FAULT ROUTING, by whether the vehicle is under autonomous motion:
  ///
  ///   ARMING                             -> HALTED_ACTUATORS (homing failed; the
  ///         actuators are NOT homed, so IDLE would be a lie about the hardware)
  ///   ACQUIRING, READY, ordinary fault   -> ERROR, relays held
  ///   FOLLOWING, DEGRADED_COAST          -> TRANSITION_OFF, authority retained
  ///         through the hand-back window
  ///   e-stop / Preset lost, anywhere     -> HALTED_ACTUATORS
  ///
  /// THE PROPERTY THAT MUST NOT BE BROKEN. ERROR clears autonomous_enable. That is
  /// safe only because nothing is rolling under our command in any state that can
  /// reach it. Check this before adding an edge into ERROR.
  std_msgs__msg__Header header;
  uint16_t counter;
  uint8_t state;
  /// why the current state was entered
  av_msgs__msg__Reason reason;
  builtin_interfaces__msg__Time state_entered;
  av_msgs__msg__SystemFault faults;
  /// true in manual override and emergency stop
  bool latched;
} av_msgs__msg__SystemState;

// Struct for a sequence of av_msgs__msg__SystemState.
typedef struct av_msgs__msg__SystemState__Sequence
{
  av_msgs__msg__SystemState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__SystemState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_STATE__STRUCT_H_
