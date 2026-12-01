// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/SystemFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__STRUCT_H_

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
  av_msgs__msg__SystemFault__NONE = 0ul
};

/// Constant 'NODE_STALE'.
/**
  * a required node stopped publishing
 */
enum
{
  av_msgs__msg__SystemFault__NODE_STALE = 1ul
};

/// Constant 'TIME_SYNC'.
/**
  * clock offset beyond tolerance
 */
enum
{
  av_msgs__msg__SystemFault__TIME_SYNC = 2ul
};

/// Constant 'LOCALIZATION'.
/**
  * localization reported degenerate or failed
 */
enum
{
  av_msgs__msg__SystemFault__LOCALIZATION = 4ul
};

/// Constant 'LOCALIZATION_JUMP'.
/**
  * global correction discontinuity flagged
 */
enum
{
  av_msgs__msg__SystemFault__LOCALIZATION_JUMP = 8ul
};

/// Constant 'PERCEPTION'.
/**
  * perception reported degraded or failed
 */
enum
{
  av_msgs__msg__SystemFault__PERCEPTION = 16ul
};

/// Constant 'LEADER_COASTING'.
/**
  * leader state valid but extrapolated
 */
enum
{
  av_msgs__msg__SystemFault__LEADER_COASTING = 32ul
};

/// Constant 'LEADER_LOST'.
/**
  * leader state no longer usable
 */
enum
{
  av_msgs__msg__SystemFault__LEADER_LOST = 64ul
};

/// Constant 'PLANNING'.
/**
  * path status degraded or failed
 */
enum
{
  av_msgs__msg__SystemFault__PLANNING = 128ul
};

/// Constant 'PATH_TOO_SHORT'.
/**
  * path shorter than required stop distance
 */
enum
{
  av_msgs__msg__SystemFault__PATH_TOO_SHORT = 256ul
};

/// Constant 'SPEED_ENVELOPE'.
/**
  * speed limit envelope degraded or invalid
 */
enum
{
  av_msgs__msg__SystemFault__SPEED_ENVELOPE = 512ul
};

/// Constant 'CONTROL'.
/**
  * a controller reported unhealthy
 */
enum
{
  av_msgs__msg__SystemFault__CONTROL = 1024ul
};

/// Constant 'VEHICLE'.
/**
  * vehicle status reported a fault
 */
enum
{
  av_msgs__msg__SystemFault__VEHICLE = 2048ul
};

/// Constant 'HEARTBEAT_LOST'.
/**
  * Speedgoat heartbeat not received
 */
enum
{
  av_msgs__msg__SystemFault__HEARTBEAT_LOST = 4096ul
};

/// Constant 'DRIVER_OVERRIDE'.
/**
  * driver intervention latched
 */
enum
{
  av_msgs__msg__SystemFault__DRIVER_OVERRIDE = 8192ul
};

/// Constant 'ESTOP'.
/**
  * emergency stop asserted
 */
enum
{
  av_msgs__msg__SystemFault__ESTOP = 16384ul
};

/// Struct defined in msg/SystemFault in the package av_msgs.
/**
  * Bit mask of active system-level faults, aggregated by the supervisor from
  * per-module status topics. The supervisor never sets a bit on its own
  * inference: every bit corresponds to a module that reported its own failure.
 */
typedef struct av_msgs__msg__SystemFault
{
  uint32_t mask;
} av_msgs__msg__SystemFault;

// Struct for a sequence of av_msgs__msg__SystemFault.
typedef struct av_msgs__msg__SystemFault__Sequence
{
  av_msgs__msg__SystemFault * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__SystemFault__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__STRUCT_H_
