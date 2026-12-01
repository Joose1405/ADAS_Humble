// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/localization_health__rosidl_typesupport_fastrtps_cpp.hpp"
#include "av_msgs/msg/detail/localization_health__struct.hpp"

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


namespace av_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
cdr_serialize(
  const av_msgs::msg::LocalizationHealth & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: overall_status
  cdr << ros_message.overall_status;
  // Member: localization_mode
  cdr << ros_message.localization_mode;
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.header,
    cdr);
  // Member: tf_ready
  cdr << (ros_message.tf_ready ? true : false);
  // Member: local_odometry_valid
  cdr << (ros_message.local_odometry_valid ? true : false);
  // Member: global_odometry_valid
  cdr << (ros_message.global_odometry_valid ? true : false);
  // Member: lio_ok
  cdr << (ros_message.lio_ok ? true : false);
  // Member: global_ekf_ok
  cdr << (ros_message.global_ekf_ok ? true : false);
  // Member: input_mask
  cdr << ros_message.input_mask;
  // Member: position_stddev_m
  cdr << ros_message.position_stddev_m;
  // Member: heading_stddev_rad
  cdr << ros_message.heading_stddev_rad;
  // Member: map_georeferenced
  cdr << (ros_message.map_georeferenced ? true : false);
  // Member: fix_age_s
  cdr << ros_message.fix_age_s;
  // Member: position_source
  cdr << ros_message.position_source;
  // Member: heading_source
  cdr << ros_message.heading_source;
  // Member: speed_check_valid
  cdr << (ros_message.speed_check_valid ? true : false);
  // Member: lio_ins_speed_diff_mps
  cdr << ros_message.lio_ins_speed_diff_mps;
  // Member: lio_ins_speed_ratio
  cdr << ros_message.lio_ins_speed_ratio;
  // Member: reason_code
  cdr << ros_message.reason_code;
  // Member: reason_code_secondary
  cdr << ros_message.reason_code_secondary;
  // Member: reason
  cdr << ros_message.reason;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  av_msgs::msg::LocalizationHealth & ros_message)
{
  // Member: overall_status
  cdr >> ros_message.overall_status;

  // Member: localization_mode
  cdr >> ros_message.localization_mode;

  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.header);

  // Member: tf_ready
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.tf_ready = tmp ? true : false;
  }

  // Member: local_odometry_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.local_odometry_valid = tmp ? true : false;
  }

  // Member: global_odometry_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.global_odometry_valid = tmp ? true : false;
  }

  // Member: lio_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.lio_ok = tmp ? true : false;
  }

  // Member: global_ekf_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.global_ekf_ok = tmp ? true : false;
  }

  // Member: input_mask
  cdr >> ros_message.input_mask;

  // Member: position_stddev_m
  cdr >> ros_message.position_stddev_m;

  // Member: heading_stddev_rad
  cdr >> ros_message.heading_stddev_rad;

  // Member: map_georeferenced
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.map_georeferenced = tmp ? true : false;
  }

  // Member: fix_age_s
  cdr >> ros_message.fix_age_s;

  // Member: position_source
  cdr >> ros_message.position_source;

  // Member: heading_source
  cdr >> ros_message.heading_source;

  // Member: speed_check_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.speed_check_valid = tmp ? true : false;
  }

  // Member: lio_ins_speed_diff_mps
  cdr >> ros_message.lio_ins_speed_diff_mps;

  // Member: lio_ins_speed_ratio
  cdr >> ros_message.lio_ins_speed_ratio;

  // Member: reason_code
  cdr >> ros_message.reason_code;

  // Member: reason_code_secondary
  cdr >> ros_message.reason_code_secondary;

  // Member: reason
  cdr >> ros_message.reason;

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
get_serialized_size(
  const av_msgs::msg::LocalizationHealth & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: overall_status
  {
    size_t item_size = sizeof(ros_message.overall_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: localization_mode
  {
    size_t item_size = sizeof(ros_message.localization_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: header

  current_alignment +=
    std_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.header, current_alignment);
  // Member: tf_ready
  {
    size_t item_size = sizeof(ros_message.tf_ready);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: local_odometry_valid
  {
    size_t item_size = sizeof(ros_message.local_odometry_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: global_odometry_valid
  {
    size_t item_size = sizeof(ros_message.global_odometry_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: lio_ok
  {
    size_t item_size = sizeof(ros_message.lio_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: global_ekf_ok
  {
    size_t item_size = sizeof(ros_message.global_ekf_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: input_mask
  {
    size_t item_size = sizeof(ros_message.input_mask);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: position_stddev_m
  {
    size_t item_size = sizeof(ros_message.position_stddev_m);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: heading_stddev_rad
  {
    size_t item_size = sizeof(ros_message.heading_stddev_rad);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: map_georeferenced
  {
    size_t item_size = sizeof(ros_message.map_georeferenced);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: fix_age_s
  {
    size_t item_size = sizeof(ros_message.fix_age_s);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: position_source
  {
    size_t item_size = sizeof(ros_message.position_source);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: heading_source
  {
    size_t item_size = sizeof(ros_message.heading_source);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: speed_check_valid
  {
    size_t item_size = sizeof(ros_message.speed_check_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: lio_ins_speed_diff_mps
  {
    size_t item_size = sizeof(ros_message.lio_ins_speed_diff_mps);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: lio_ins_speed_ratio
  {
    size_t item_size = sizeof(ros_message.lio_ins_speed_ratio);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: reason_code
  {
    size_t item_size = sizeof(ros_message.reason_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: reason_code_secondary
  {
    size_t item_size = sizeof(ros_message.reason_code_secondary);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: reason
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.reason.size() + 1);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
max_serialized_size_LocalizationHealth(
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


  // Member: overall_status
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: localization_mode
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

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

  // Member: tf_ready
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: local_odometry_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: global_odometry_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: lio_ok
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: global_ekf_ok
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: input_mask
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: position_stddev_m
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: heading_stddev_rad
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: map_georeferenced
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: fix_age_s
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: position_source
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: heading_source
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: speed_check_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: lio_ins_speed_diff_mps
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: lio_ins_speed_ratio
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: reason_code
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: reason_code_secondary
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: reason
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = av_msgs::msg::LocalizationHealth;
    is_plain =
      (
      offsetof(DataType, reason) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _LocalizationHealth__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const av_msgs::msg::LocalizationHealth *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _LocalizationHealth__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<av_msgs::msg::LocalizationHealth *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _LocalizationHealth__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const av_msgs::msg::LocalizationHealth *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _LocalizationHealth__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_LocalizationHealth(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _LocalizationHealth__callbacks = {
  "av_msgs::msg",
  "LocalizationHealth",
  _LocalizationHealth__cdr_serialize,
  _LocalizationHealth__cdr_deserialize,
  _LocalizationHealth__get_serialized_size,
  _LocalizationHealth__max_serialized_size
};

static rosidl_message_type_support_t _LocalizationHealth__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_LocalizationHealth__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace av_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_av_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<av_msgs::msg::LocalizationHealth>()
{
  return &av_msgs::msg::typesupport_fastrtps_cpp::_LocalizationHealth__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, av_msgs, msg, LocalizationHealth)() {
  return &av_msgs::msg::typesupport_fastrtps_cpp::_LocalizationHealth__handle;
}

#ifdef __cplusplus
}
#endif
