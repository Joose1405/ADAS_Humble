// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice
#include "guardian_msgs/msg/detail/adas_model_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "guardian_msgs/msg/detail/adas_model_status__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace std_msgs
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const std_msgs::msg::Header &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  std_msgs::msg::Header &);
size_t get_serialized_size(
  const std_msgs::msg::Header &,
  size_t current_alignment);
size_t
max_serialized_size_Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace std_msgs


namespace guardian_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
cdr_serialize(
  const guardian_msgs::msg::AdasModelStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.header,
    cdr);
  // Member: mode
  cdr << ros_message.mode;
  // Member: cause
  cdr << ros_message.cause;
  // Member: adas_enable
  cdr << (ros_message.adas_enable ? true : false);
  // Member: autonomous
  cdr << (ros_message.autonomous ? true : false);
  // Member: envelope_fresh
  cdr << (ros_message.envelope_fresh ? true : false);
  // Member: envelope_ever_trusted
  cdr << (ros_message.envelope_ever_trusted ? true : false);
  // Member: envelope_age_s
  cdr << ros_message.envelope_age_s;
  // Member: guardian_state
  cdr << ros_message.guardian_state;
  // Member: guardian_active
  cdr << (ros_message.guardian_active ? true : false);
  // Member: guardian_reason
  cdr << ros_message.guardian_reason;
  // Member: v_valid
  cdr << (ros_message.v_valid ? true : false);
  // Member: v_meas
  cdr << ros_message.v_meas;
  // Member: driver_braking
  cdr << (ros_message.driver_braking ? true : false);
  // Member: driver_brake_valid
  cdr << (ros_message.driver_brake_valid ? true : false);
  // Member: speed_cap_used
  cdr << ros_message.speed_cap_used;
  // Member: brake_env
  cdr << ros_message.brake_env;
  // Member: brake_own_law
  cdr << ros_message.brake_own_law;
  // Member: brake_target
  cdr << ros_message.brake_target;
  // Member: brake_applied
  cdr << ros_message.brake_applied;
  // Member: rx_count
  cdr << ros_message.rx_count;
  // Member: rx_invalid
  cdr << ros_message.rx_invalid;
  // Member: rx_repeat
  cdr << ros_message.rx_repeat;
  // Member: rx_anomaly
  cdr << ros_message.rx_anomaly;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  guardian_msgs::msg::AdasModelStatus & ros_message)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.header);

  // Member: mode
  cdr >> ros_message.mode;

  // Member: cause
  cdr >> ros_message.cause;

  // Member: adas_enable
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.adas_enable = tmp ? true : false;
  }

  // Member: autonomous
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.autonomous = tmp ? true : false;
  }

  // Member: envelope_fresh
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.envelope_fresh = tmp ? true : false;
  }

  // Member: envelope_ever_trusted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.envelope_ever_trusted = tmp ? true : false;
  }

  // Member: envelope_age_s
  cdr >> ros_message.envelope_age_s;

  // Member: guardian_state
  cdr >> ros_message.guardian_state;

  // Member: guardian_active
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.guardian_active = tmp ? true : false;
  }

  // Member: guardian_reason
  cdr >> ros_message.guardian_reason;

  // Member: v_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.v_valid = tmp ? true : false;
  }

  // Member: v_meas
  cdr >> ros_message.v_meas;

  // Member: driver_braking
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.driver_braking = tmp ? true : false;
  }

  // Member: driver_brake_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.driver_brake_valid = tmp ? true : false;
  }

  // Member: speed_cap_used
  cdr >> ros_message.speed_cap_used;

  // Member: brake_env
  cdr >> ros_message.brake_env;

  // Member: brake_own_law
  cdr >> ros_message.brake_own_law;

  // Member: brake_target
  cdr >> ros_message.brake_target;

  // Member: brake_applied
  cdr >> ros_message.brake_applied;

  // Member: rx_count
  cdr >> ros_message.rx_count;

  // Member: rx_invalid
  cdr >> ros_message.rx_invalid;

  // Member: rx_repeat
  cdr >> ros_message.rx_repeat;

  // Member: rx_anomaly
  cdr >> ros_message.rx_anomaly;

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
get_serialized_size(
  const guardian_msgs::msg::AdasModelStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: header

  current_alignment +=
    std_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.header, current_alignment);
  // Member: mode
  {
    size_t item_size = sizeof(ros_message.mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: cause
  {
    size_t item_size = sizeof(ros_message.cause);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: adas_enable
  {
    size_t item_size = sizeof(ros_message.adas_enable);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: autonomous
  {
    size_t item_size = sizeof(ros_message.autonomous);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: envelope_fresh
  {
    size_t item_size = sizeof(ros_message.envelope_fresh);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: envelope_ever_trusted
  {
    size_t item_size = sizeof(ros_message.envelope_ever_trusted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: envelope_age_s
  {
    size_t item_size = sizeof(ros_message.envelope_age_s);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: guardian_state
  {
    size_t item_size = sizeof(ros_message.guardian_state);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: guardian_active
  {
    size_t item_size = sizeof(ros_message.guardian_active);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: guardian_reason
  {
    size_t item_size = sizeof(ros_message.guardian_reason);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: v_valid
  {
    size_t item_size = sizeof(ros_message.v_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: v_meas
  {
    size_t item_size = sizeof(ros_message.v_meas);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: driver_braking
  {
    size_t item_size = sizeof(ros_message.driver_braking);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: driver_brake_valid
  {
    size_t item_size = sizeof(ros_message.driver_brake_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: speed_cap_used
  {
    size_t item_size = sizeof(ros_message.speed_cap_used);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: brake_env
  {
    size_t item_size = sizeof(ros_message.brake_env);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: brake_own_law
  {
    size_t item_size = sizeof(ros_message.brake_own_law);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: brake_target
  {
    size_t item_size = sizeof(ros_message.brake_target);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: brake_applied
  {
    size_t item_size = sizeof(ros_message.brake_applied);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rx_count
  {
    size_t item_size = sizeof(ros_message.rx_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rx_invalid
  {
    size_t item_size = sizeof(ros_message.rx_invalid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rx_repeat
  {
    size_t item_size = sizeof(ros_message.rx_repeat);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rx_anomaly
  {
    size_t item_size = sizeof(ros_message.rx_anomaly);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
max_serialized_size_AdasModelStatus(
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


  // Member: header
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        std_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: mode
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: cause
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: adas_enable
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: autonomous
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: envelope_fresh
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: envelope_ever_trusted
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: envelope_age_s
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: guardian_state
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: guardian_active
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: guardian_reason
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: v_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: v_meas
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: driver_braking
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: driver_brake_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: speed_cap_used
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: brake_env
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: brake_own_law
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: brake_target
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: brake_applied
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rx_count
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rx_invalid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rx_repeat
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rx_anomaly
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
    using DataType = guardian_msgs::msg::AdasModelStatus;
    is_plain =
      (
      offsetof(DataType, rx_anomaly) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _AdasModelStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const guardian_msgs::msg::AdasModelStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _AdasModelStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<guardian_msgs::msg::AdasModelStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _AdasModelStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const guardian_msgs::msg::AdasModelStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _AdasModelStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_AdasModelStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _AdasModelStatus__callbacks = {
  "guardian_msgs::msg",
  "AdasModelStatus",
  _AdasModelStatus__cdr_serialize,
  _AdasModelStatus__cdr_deserialize,
  _AdasModelStatus__get_serialized_size,
  _AdasModelStatus__max_serialized_size
};

static rosidl_message_type_support_t _AdasModelStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_AdasModelStatus__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace guardian_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_guardian_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<guardian_msgs::msg::AdasModelStatus>()
{
  return &guardian_msgs::msg::typesupport_fastrtps_cpp::_AdasModelStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, guardian_msgs, msg, AdasModelStatus)() {
  return &guardian_msgs::msg::typesupport_fastrtps_cpp::_AdasModelStatus__handle;
}

#ifdef __cplusplus
}
#endif
