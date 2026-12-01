// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/Reason.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REASON__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__REASON__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'NONE'.
enum
{
  av_msgs__msg__Reason__NONE = 0
};

/// Constant 'OPERATOR_REQUEST'.
enum
{
  av_msgs__msg__Reason__OPERATOR_REQUEST = 1
};

/// Constant 'PREFLIGHT_FAILED'.
enum
{
  av_msgs__msg__Reason__PREFLIGHT_FAILED = 2
};

/// Constant 'PREFLIGHT_TIMEOUT'.
enum
{
  av_msgs__msg__Reason__PREFLIGHT_TIMEOUT = 3
};

/// Constant 'LEADER_LOCKED'.
enum
{
  av_msgs__msg__Reason__LEADER_LOCKED = 4
};

/// Constant 'LEADER_COASTING'.
enum
{
  av_msgs__msg__Reason__LEADER_COASTING = 5
};

/// Constant 'COAST_TIMEOUT'.
enum
{
  av_msgs__msg__Reason__COAST_TIMEOUT = 6
};

/// Constant 'LEADER_LOST'.
enum
{
  av_msgs__msg__Reason__LEADER_LOST = 7
};

/// Constant 'PATH_INVALID'.
enum
{
  av_msgs__msg__Reason__PATH_INVALID = 8
};

/// Constant 'PATH_TOO_SHORT'.
enum
{
  av_msgs__msg__Reason__PATH_TOO_SHORT = 9
};

/// Constant 'LOCALIZATION_FAULT'.
enum
{
  av_msgs__msg__Reason__LOCALIZATION_FAULT = 10
};

/// Constant 'MODULE_STALE'.
enum
{
  av_msgs__msg__Reason__MODULE_STALE = 11
};

/// Constant 'VEHICLE_FAULT'.
enum
{
  av_msgs__msg__Reason__VEHICLE_FAULT = 12
};

/// Constant 'HEARTBEAT_LOST'.
enum
{
  av_msgs__msg__Reason__HEARTBEAT_LOST = 13
};

/// Constant 'DRIVER_OVERRIDE'.
enum
{
  av_msgs__msg__Reason__DRIVER_OVERRIDE = 14
};

/// Constant 'ESTOP'.
enum
{
  av_msgs__msg__Reason__ESTOP = 15
};

/// Constant 'STANDSTILL_REACHED'.
enum
{
  av_msgs__msg__Reason__STANDSTILL_REACHED = 16
};

/// Constant 'TAKEOVER_UNANSWERED'.
enum
{
  av_msgs__msg__Reason__TAKEOVER_UNANSWERED = 17
};

/// Constant 'AUTO_ARM'.
/**
  * armed with no operator action (policy C)
 */
enum
{
  av_msgs__msg__Reason__AUTO_ARM = 18
};

/// Constant 'OPERATOR_ARM'.
/**
  * armed on an explicit operator request (D)
 */
enum
{
  av_msgs__msg__Reason__OPERATOR_ARM = 19
};

/// Constant 'OPERATOR_DISARM'.
enum
{
  av_msgs__msg__Reason__OPERATOR_DISARM = 20
};

/// Constant 'DBW_READBACK_TIMEOUT'.
/**
  * ARMING: relays commanded, dbw_active never came
 */
enum
{
  av_msgs__msg__Reason__DBW_READBACK_TIMEOUT = 21
};

/// Constant 'PATH_FAILED'.
enum
{
  av_msgs__msg__Reason__PATH_FAILED = 22
};

/// Constant 'SYSTEM_READY'.
/**
  * all checks pass, awaiting operator ENGAGE
 */
enum
{
  av_msgs__msg__Reason__SYSTEM_READY = 23
};

/// Constant 'DRIVER_TOOK_OVER'.
/**
  * hand-back completed by a detected override
 */
enum
{
  av_msgs__msg__Reason__DRIVER_TOOK_OVER = 24
};

/// Constant 'HOMING_FAILED'.
/**
  * ARMING: spdg_state never reached Preset
 */
enum
{
  av_msgs__msg__Reason__HOMING_FAILED = 25
};

/// Constant 'SPEEDGOAT_DISENGAGED'.
/**
  * spdg_state left Autonomous on its own. The
  *   Speedgoat drops to Preset by itself on
  *   driver takeover or internal fault, so by
  *   the time we observe it the hand-back is
  *   already complete -- nothing to wait for.
 */
enum
{
  av_msgs__msg__Reason__SPEEDGOAT_DISENGAGED = 26
};

/// Constant 'PRESET_LOST'.
/**
  * spdg_state returned to Home after startup.
  *   Needs a re-home, which needs a static
  *   vehicle, so it goes to HALTED_ACTUATORS
  *   and waits for an operator reset rather
  *   than re-arming automatically.
 */
enum
{
  av_msgs__msg__Reason__PRESET_LOST = 27
};

/// Constant 'CONTROL_FAULT'.
/**
  * a controller reported ERROR about itself on
  *   /diagnostics while engaged. Distinct from
  *   VEHICLE_FAULT, which is the vehicle's own
  *   fault_code: this is our software saying it
  *   cannot do its job, not the platform saying
  *   so.
 */
enum
{
  av_msgs__msg__Reason__CONTROL_FAULT = 28
};

/// Struct defined in msg/Reason in the package av_msgs.
/**
  * Shared reason vocabulary for supervisor-published messages.
  *
  * A typed nested message rather than constants in one file, because a reason
  * code is meaningful detached from the message that produced it: it names an
  * event, and TakeoverRequest legitimately carries a reason that originated
  * inside the SystemState transition logic. Renumbering has exactly one home.
  *
  * Scope test for future messages: constants that are meaningful when detached
  * from their message (a fault mask is a set of conditions; a reason code names
  * an event) get a typed nested message. Constants that describe their own
  * message's state (PathStatus.STATUS_*) stay local.
 */
typedef struct av_msgs__msg__Reason
{
  /// ESTOP, PRESET_LOST and HOMING_FAILED are the three entries to
  /// HALTED_ACTUATORS. They are deliberately distinct codes for one state: the
  /// state records that the actuators are un-homed, the reason records how they
  /// got that way, and only the second is useful when reading a bag afterwards.
  /// AUTO_ARM and OPERATOR_ARM exist so a recording shows HOW the vehicle armed,
  /// per event, without anyone having to correlate it against a config file.
  /// Preferred over exposing the policy as a field: the reason code is already
  /// published on every transition and cannot drift from what actually happened.
  uint16_t code;
} av_msgs__msg__Reason;

// Struct for a sequence of av_msgs__msg__Reason.
typedef struct av_msgs__msg__Reason__Sequence
{
  av_msgs__msg__Reason * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__Reason__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__REASON__STRUCT_H_
