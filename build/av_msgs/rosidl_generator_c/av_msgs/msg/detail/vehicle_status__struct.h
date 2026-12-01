// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'SG_HOME'.
/**
  * The values of the Speedgoat state machine's current_state, read from its
  * Stateflow chart (low-level-control Homing2025aDOWN.slx, MAIN1/State Transition
  * Table, 2026-10-18; PathPlanningWS ACTUATION_CHAIN_FINDINGS.md 3.1). Sent in
  * the 0x2BD heartbeat. Idle (1) was added on 2026-10-21.
  * Entry: startup or after an E-stop reset; relays open
 */
enum
{
  av_msgs__msg__VehicleStatus__SG_HOME = 0
};

/// Constant 'SG_IDLE'.
/**
  * Idle: relays open, waiting for the PC's relay
  *   enable (spdg_enable_relays); then Preset
 */
enum
{
  av_msgs__msg__VehicleStatus__SG_IDLE = 1
};

/// Constant 'SG_PRESET'.
/**
  * relays closed, actuators follow the driver
 */
enum
{
  av_msgs__msg__VehicleStatus__SG_PRESET = 2
};

/// Constant 'SG_AUTONOMOUS'.
/**
  * executing AV commands
 */
enum
{
  av_msgs__msg__VehicleStatus__SG_AUTONOMOUS = 3
};

/// Constant 'SG_TRANSITION'.
/**
  * relays closed, autonomy suspended: a driver
  *   override, or the gear is not D. Back to
  *   Preset once the autopilot request is off,
  *   no override, gear D.
 */
enum
{
  av_msgs__msg__VehicleStatus__SG_TRANSITION = 4
};

/// Constant 'SG_ESTOP'.
/**
  * EmergencyStop: kill switch, actuator or PC
  *   comms lost, or the relays dropped while
  *   armed. Left only by a Speedgoat-side reset.
 */
enum
{
  av_msgs__msg__VehicleStatus__SG_ESTOP = 5
};

/// Constant 'FAULT_NONE'.
/**
  * sys_fault_status. A CODE, not a bitmask, so it cannot express two
  * simultaneous faults -- see the interface review. Values from the dictionary's
  * sys_fault_status sheet (2026-10-08 revision).
  *
  * It is the REASON FOR THE LAST TRANSITION, not a live fault (the Stateflow
  * chart sets it on transitions and clears it only on others). In particular
  * FAULT_AV_DISABLED stays set in Preset after every normal disengagement until
  * the next entry to Autonomy. Codes 3, 4, 5 and 7 come with SG_ESTOP; 2 and 6
  * with SG_TRANSITION. A consumer must not treat every non-zero code as a fault.
  * no fault, ready to initiate
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_NONE = 0
};

/// Constant 'FAULT_AV_DISABLED'.
/**
  * autonomous mode disabled
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_AV_DISABLED = 1
};

/// Constant 'FAULT_MANUAL_INPUT'.
/**
  * manual driver input  -> driver override
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_MANUAL_INPUT = 2
};

/// Constant 'FAULT_ACTUATOR_COMMS'.
/**
  * fault communicating with actuators
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_ACTUATOR_COMMS = 3
};

/// Constant 'FAULT_PC_COMMS'.
/**
  * fault communicating with the main PC
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_PC_COMMS = 4
};

/// Constant 'FAULT_ESTOP'.
/**
  * emergency stop pressed
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_ESTOP = 5
};

/// Constant 'FAULT_GEAR_INCORRECT'.
/**
  * gear not D (-> SG_TRANSITION)
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_GEAR_INCORRECT = 6
};

/// Constant 'FAULT_RELAYS_DISABLED'.
/**
  * relays dropped while armed (-> SG_ESTOP)
 */
enum
{
  av_msgs__msg__VehicleStatus__FAULT_RELAYS_DISABLED = 7
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/VehicleStatus in the package av_msgs.
/**
  * Speedgoat to high-level computer, assembled over CAN by vehicle_interface
  * from spdg_can_translator's decoded topics (see spdg_can_translator's
  * CAN_BRIDGE_INTEGRATION_REVIEW.md). Previously documented as UDP; that
  * predates the CAN bridge work and no UDP transport remains.
  * Reports state the Speedgoat OWNS: the PC observes, it does not command.
  *
  * REVISED for the updated signal dictionary. spdg_enable_feed and av_error_id
  * were DELETED and replaced by spdg_state, which exposes the Speedgoat's OWN
  * state machine. That is an improvement on what it replaces: one authoritative
  * state cannot report an inconsistent combination the way two independent
  * booleans could, and it supplies a readback for BOTH commanded gates, which
  * previously only existed for the relays.
  *
  *   spdg_enable_relays     -> Home -> Preset   (and initiates actuator homing)
  *   sys_autonomous_enable  -> Preset -> Autonomous
  *
  * Derived readbacks, for consumers that do not want to know the enum:
  *   relays closed     == spdg_state in {SG_PRESET, SG_AUTONOMOUS, SG_TRANSITION}
  *   relays open       == spdg_state in {SG_HOME, SG_IDLE}
  *   AV commands live  == spdg_state == SG_AUTONOMOUS
  *   e-stop            == spdg_state == SG_ESTOP
  *
  * No boolean mirrors of those are published. Two representations of one fact
  * can disagree; the enum is the single source of truth.
 */
typedef struct av_msgs__msg__VehicleStatus
{
  /// stamp filled by vehicle_interface on receipt
  std_msgs__msg__Header header;
  /// MUST increment. NOT YET IN THE DICTIONARY --
  ///   no downlink or uplink counter exists, so
  ///   the dead-man is currently unimplementable
  ///   on both sides. Kept so the contract is
  ///   ready when heartbeats land.
  uint16_t counter;
  /// <- spdg_state. Authoritative.
  uint8_t spdg_state;
  /// <- sys_fault_status. FAULT_* above.
  uint8_t fault_code;
  /// <- sens_brake (Boolean, "detected brake
  ///   overtaking"). A DIRECT driver-override
  ///   signal, which previously had to be
  ///   inferred from av_error_id.
  bool brake_override;
  /// pc_stamp_ns of the last command acted upon.
  ///   Round-trip latency = now - this, measured
  ///   entirely on the PC clock, so it needs no
  ///   clock synchronisation to be meaningful.
  ///   STILL NOT CONFIRMED as available.
  uint64_t pc_stamp_echo;
} av_msgs__msg__VehicleStatus;

// Struct for a sequence of av_msgs__msg__VehicleStatus.
typedef struct av_msgs__msg__VehicleStatus__Sequence
{
  av_msgs__msg__VehicleStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__VehicleStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_H_
