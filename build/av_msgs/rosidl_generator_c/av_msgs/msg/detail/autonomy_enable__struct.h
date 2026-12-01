// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/AutonomyEnable.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/AutonomyEnable in the package av_msgs.
/**
  * The dead-man, and the two actuation gates. Published ONLY by the supervisor;
  * no other node may generate, regenerate or modify it. vehicle_interface
  * forwards it verbatim.
  *
  * Ceasing to publish is the primary disengagement mechanism. It signals
  * supervisor LIVENESS, not system health: the supervisor keeps publishing
  * through degraded coast and hand-back, because those need the authority this
  * message grants.
  *
  * TWO GATES, ONE COUNTER, ONE DEAD-MAN. Losing the heartbeat drops both, so
  * the hard chain is unchanged by the split.
  *
  *   relays_enable      -> spdg_enable_relays.   Energise the actuators.
  *   autonomous_enable  -> sys_autonomous_enable. Execute AV commands.
  *
  * autonomous_enable IS A COMMAND-SOURCE SELECTOR, not an enable. With relays
  * closed and it false, the Speedgoat drives the actuators to follow the BACKUP
  * DRIVER's speed and steering inputs -- energised but transparent. The driver
  * is still driving. Setting it true switches the command source from the
  * driver to the AV stack.
  *
  * Two consequences worth stating, because they are not obvious:
  *
  *   1. Being armed while waiting for the operator is benign. The exposure in
  *      READY is not "live actuators with a speed cap the PC politely asks
  *      for"; it is "actuators mirroring the driver", enforced in the
  *      real-time target.
  *
  *   2. Disengagement is not a drop to unpowered. Clearing autonomous_enable
  *      returns the actuators to driver-following immediately, which is the
  *      behaviour of an ordinary ACC disengage rather than an uncommanded
  *      vehicle. Relays can then open at leisure.
  *
  * INVARIANT: autonomous_enable MUST NOT be true while relays_enable is false.
  * The reverse is normal and is the whole point of the split.
 */
typedef struct av_msgs__msg__AutonomyEnable
{
  std_msgs__msg__Header header;
  /// MUST increment every message
  uint16_t counter;
  bool relays_enable;
  bool autonomous_enable;
} av_msgs__msg__AutonomyEnable;

// Struct for a sequence of av_msgs__msg__AutonomyEnable.
typedef struct av_msgs__msg__AutonomyEnable__Sequence
{
  av_msgs__msg__AutonomyEnable * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__AutonomyEnable__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__STRUCT_H_
