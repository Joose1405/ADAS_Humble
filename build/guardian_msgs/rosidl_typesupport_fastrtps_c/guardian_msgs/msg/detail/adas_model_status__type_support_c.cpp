// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice
#include "guardian_msgs/msg/detail/adas_model_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "guardian_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "guardian_msgs/msg/detail/adas_model_status__struct.h"
#include "guardian_msgs/msg/detail/adas_model_status__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions
ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_guardian_msgs
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_guardian_msgs
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_guardian_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _AdasModelStatus__ros_msg_type = guardian_msgs__msg__AdasModelStatus;

static bool _AdasModelStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _AdasModelStatus__ros_msg_type * ros_message = static_cast<const _AdasModelStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: header
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, std_msgs, msg, Header
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->header, cdr))
    {
      return false;
    }
  }

  // Field name: mode
  {
    cdr << ros_message->mode;
  }

  // Field name: cause
  {
    cdr << ros_message->cause;
  }

  // Field name: adas_enable
  {
    cdr << (ros_message->adas_enable ? true : false);
  }

  // Field name: autonomous
  {
    cdr << (ros_message->autonomous ? true : false);
  }

  // Field name: envelope_fresh
  {
    cdr << (ros_message->envelope_fresh ? true : false);
  }

  // Field name: envelope_ever_trusted
  {
    cdr << (ros_message->envelope_ever_trusted ? true : false);
  }

  // Field name: envelope_age_s
  {
    cdr << ros_message->envelope_age_s;
  }

  // Field name: guardian_state
  {
    cdr << ros_message->guardian_state;
  }

  // Field name: guardian_active
  {
    cdr << (ros_message->guardian_active ? true : false);
  }

  // Field name: guardian_reason
  {
    cdr << ros_message->guardian_reason;
  }

  // Field name: v_valid
  {
    cdr << (ros_message->v_valid ? true : false);
  }

  // Field name: v_meas
  {
    cdr << ros_message->v_meas;
  }

  // Field name: driver_braking
  {
    cdr << (ros_message->driver_braking ? true : false);
  }

  // Field name: driver_brake_valid
  {
    cdr << (ros_message->driver_brake_valid ? true : false);
  }

  // Field name: speed_cap_used
  {
    cdr << ros_message->speed_cap_used;
  }

  // Field name: brake_env
  {
    cdr << ros_message->brake_env;
  }

  // Field name: brake_own_law
  {
    cdr << ros_message->brake_own_law;
  }

  // Field name: brake_target
  {
    cdr << ros_message->brake_target;
  }

  // Field name: brake_applied
  {
    cdr << ros_message->brake_applied;
  }

  // Field name: rx_count
  {
    cdr << ros_message->rx_count;
  }

  // Field name: rx_invalid
  {
    cdr << ros_message->rx_invalid;
  }

  // Field name: rx_repeat
  {
    cdr << ros_message->rx_repeat;
  }

  // Field name: rx_anomaly
  {
    cdr << ros_message->rx_anomaly;
  }

  return true;
}

static bool _AdasModelStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _AdasModelStatus__ros_msg_type * ros_message = static_cast<_AdasModelStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: header
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, std_msgs, msg, Header
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->header))
    {
      return false;
    }
  }

  // Field name: mode
  {
    cdr >> ros_message->mode;
  }

  // Field name: cause
  {
    cdr >> ros_message->cause;
  }

  // Field name: adas_enable
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->adas_enable = tmp ? true : false;
  }

  // Field name: autonomous
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->autonomous = tmp ? true : false;
  }

  // Field name: envelope_fresh
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->envelope_fresh = tmp ? true : false;
  }

  // Field name: envelope_ever_trusted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->envelope_ever_trusted = tmp ? true : false;
  }

  // Field name: envelope_age_s
  {
    cdr >> ros_message->envelope_age_s;
  }

  // Field name: guardian_state
  {
    cdr >> ros_message->guardian_state;
  }

  // Field name: guardian_active
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->guardian_active = tmp ? true : false;
  }

  // Field name: guardian_reason
  {
    cdr >> ros_message->guardian_reason;
  }

  // Field name: v_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->v_valid = tmp ? true : false;
  }

  // Field name: v_meas
  {
    cdr >> ros_message->v_meas;
  }

  // Field name: driver_braking
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->driver_braking = tmp ? true : false;
  }

  // Field name: driver_brake_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->driver_brake_valid = tmp ? true : false;
  }

  // Field name: speed_cap_used
  {
    cdr >> ros_message->speed_cap_used;
  }

  // Field name: brake_env
  {
    cdr >> ros_message->brake_env;
  }

  // Field name: brake_own_law
  {
    cdr >> ros_message->brake_own_law;
  }

  // Field name: brake_target
  {
    cdr >> ros_message->brake_target;
  }

  // Field name: brake_applied
  {
    cdr >> ros_message->brake_applied;
  }

  // Field name: rx_count
  {
    cdr >> ros_message->rx_count;
  }

  // Field name: rx_invalid
  {
    cdr >> ros_message->rx_invalid;
  }

  // Field name: rx_repeat
  {
    cdr >> ros_message->rx_repeat;
  }

  // Field name: rx_anomaly
  {
    cdr >> ros_message->rx_anomaly;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_guardian_msgs
size_t get_serialized_size_guardian_msgs__msg__AdasModelStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _AdasModelStatus__ros_msg_type * ros_message = static_cast<const _AdasModelStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name header

  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);
  // field.name mode
  {
    size_t item_size = sizeof(ros_message->mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name cause
  {
    size_t item_size = sizeof(ros_message->cause);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name adas_enable
  {
    size_t item_size = sizeof(ros_message->adas_enable);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name autonomous
  {
    size_t item_size = sizeof(ros_message->autonomous);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name envelope_fresh
  {
    size_t item_size = sizeof(ros_message->envelope_fresh);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name envelope_ever_trusted
  {
    size_t item_size = sizeof(ros_message->envelope_ever_trusted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name envelope_age_s
  {
    size_t item_size = sizeof(ros_message->envelope_age_s);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name guardian_state
  {
    size_t item_size = sizeof(ros_message->guardian_state);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name guardian_active
  {
    size_t item_size = sizeof(ros_message->guardian_active);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name guardian_reason
  {
    size_t item_size = sizeof(ros_message->guardian_reason);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name v_valid
  {
    size_t item_size = sizeof(ros_message->v_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name v_meas
  {
    size_t item_size = sizeof(ros_message->v_meas);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name driver_braking
  {
    size_t item_size = sizeof(ros_message->driver_braking);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name driver_brake_valid
  {
    size_t item_size = sizeof(ros_message->driver_brake_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name speed_cap_used
  {
    size_t item_size = sizeof(ros_message->speed_cap_used);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name brake_env
  {
    size_t item_size = sizeof(ros_message->brake_env);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name brake_own_law
  {
    size_t item_size = sizeof(ros_message->brake_own_law);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name brake_target
  {
    size_t item_size = sizeof(ros_message->brake_target);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name brake_applied
  {
    size_t item_size = sizeof(ros_message->brake_applied);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rx_count
  {
    size_t item_size = sizeof(ros_message->rx_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rx_invalid
  {
    size_t item_size = sizeof(ros_message->rx_invalid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rx_repeat
  {
    size_t item_size = sizeof(ros_message->rx_repeat);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rx_anomaly
  {
    size_t item_size = sizeof(ros_message->rx_anomaly);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _AdasModelStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_guardian_msgs__msg__AdasModelStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_guardian_msgs
size_t max_serialized_size_guardian_msgs__msg__AdasModelStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: header
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: mode
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: cause
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: adas_enable
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: autonomous
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: envelope_fresh
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: envelope_ever_trusted
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: envelope_age_s
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: guardian_state
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: guardian_active
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: guardian_reason
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: v_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: v_meas
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: driver_braking
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: driver_brake_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: speed_cap_used
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: brake_env
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: brake_own_law
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: brake_target
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: brake_applied
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rx_count
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rx_invalid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rx_repeat
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rx_anomaly
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = guardian_msgs__msg__AdasModelStatus;
    is_plain =
      (
      offsetof(DataType, rx_anomaly) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _AdasModelStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_guardian_msgs__msg__AdasModelStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_AdasModelStatus = {
  "guardian_msgs::msg",
  "AdasModelStatus",
  _AdasModelStatus__cdr_serialize,
  _AdasModelStatus__cdr_deserialize,
  _AdasModelStatus__get_serialized_size,
  _AdasModelStatus__max_serialized_size
};

static rosidl_message_type_support_t _AdasModelStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_AdasModelStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, guardian_msgs, msg, AdasModelStatus)() {
  return &_AdasModelStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
