// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/localization_health__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "av_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "av_msgs/msg/detail/localization_health__struct.h"
#include "av_msgs/msg/detail/localization_health__functions.h"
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

#include "rosidl_runtime_c/string.h"  // reason
#include "rosidl_runtime_c/string_functions.h"  // reason
#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions
ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_av_msgs
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_av_msgs
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_av_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _LocalizationHealth__ros_msg_type = av_msgs__msg__LocalizationHealth;

static bool _LocalizationHealth__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _LocalizationHealth__ros_msg_type * ros_message = static_cast<const _LocalizationHealth__ros_msg_type *>(untyped_ros_message);
  // Field name: overall_status
  {
    cdr << ros_message->overall_status;
  }

  // Field name: localization_mode
  {
    cdr << ros_message->localization_mode;
  }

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

  // Field name: tf_ready
  {
    cdr << (ros_message->tf_ready ? true : false);
  }

  // Field name: local_odometry_valid
  {
    cdr << (ros_message->local_odometry_valid ? true : false);
  }

  // Field name: global_odometry_valid
  {
    cdr << (ros_message->global_odometry_valid ? true : false);
  }

  // Field name: lio_ok
  {
    cdr << (ros_message->lio_ok ? true : false);
  }

  // Field name: global_ekf_ok
  {
    cdr << (ros_message->global_ekf_ok ? true : false);
  }

  // Field name: input_mask
  {
    cdr << ros_message->input_mask;
  }

  // Field name: position_stddev_m
  {
    cdr << ros_message->position_stddev_m;
  }

  // Field name: heading_stddev_rad
  {
    cdr << ros_message->heading_stddev_rad;
  }

  // Field name: map_georeferenced
  {
    cdr << (ros_message->map_georeferenced ? true : false);
  }

  // Field name: fix_age_s
  {
    cdr << ros_message->fix_age_s;
  }

  // Field name: position_source
  {
    cdr << ros_message->position_source;
  }

  // Field name: heading_source
  {
    cdr << ros_message->heading_source;
  }

  // Field name: speed_check_valid
  {
    cdr << (ros_message->speed_check_valid ? true : false);
  }

  // Field name: lio_ins_speed_diff_mps
  {
    cdr << ros_message->lio_ins_speed_diff_mps;
  }

  // Field name: lio_ins_speed_ratio
  {
    cdr << ros_message->lio_ins_speed_ratio;
  }

  // Field name: reason_code
  {
    cdr << ros_message->reason_code;
  }

  // Field name: reason_code_secondary
  {
    cdr << ros_message->reason_code_secondary;
  }

  // Field name: reason
  {
    const rosidl_runtime_c__String * str = &ros_message->reason;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _LocalizationHealth__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _LocalizationHealth__ros_msg_type * ros_message = static_cast<_LocalizationHealth__ros_msg_type *>(untyped_ros_message);
  // Field name: overall_status
  {
    cdr >> ros_message->overall_status;
  }

  // Field name: localization_mode
  {
    cdr >> ros_message->localization_mode;
  }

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

  // Field name: tf_ready
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->tf_ready = tmp ? true : false;
  }

  // Field name: local_odometry_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->local_odometry_valid = tmp ? true : false;
  }

  // Field name: global_odometry_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->global_odometry_valid = tmp ? true : false;
  }

  // Field name: lio_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->lio_ok = tmp ? true : false;
  }

  // Field name: global_ekf_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->global_ekf_ok = tmp ? true : false;
  }

  // Field name: input_mask
  {
    cdr >> ros_message->input_mask;
  }

  // Field name: position_stddev_m
  {
    cdr >> ros_message->position_stddev_m;
  }

  // Field name: heading_stddev_rad
  {
    cdr >> ros_message->heading_stddev_rad;
  }

  // Field name: map_georeferenced
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->map_georeferenced = tmp ? true : false;
  }

  // Field name: fix_age_s
  {
    cdr >> ros_message->fix_age_s;
  }

  // Field name: position_source
  {
    cdr >> ros_message->position_source;
  }

  // Field name: heading_source
  {
    cdr >> ros_message->heading_source;
  }

  // Field name: speed_check_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->speed_check_valid = tmp ? true : false;
  }

  // Field name: lio_ins_speed_diff_mps
  {
    cdr >> ros_message->lio_ins_speed_diff_mps;
  }

  // Field name: lio_ins_speed_ratio
  {
    cdr >> ros_message->lio_ins_speed_ratio;
  }

  // Field name: reason_code
  {
    cdr >> ros_message->reason_code;
  }

  // Field name: reason_code_secondary
  {
    cdr >> ros_message->reason_code_secondary;
  }

  // Field name: reason
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->reason.data) {
      rosidl_runtime_c__String__init(&ros_message->reason);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->reason,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'reason'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_av_msgs
size_t get_serialized_size_av_msgs__msg__LocalizationHealth(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LocalizationHealth__ros_msg_type * ros_message = static_cast<const _LocalizationHealth__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name overall_status
  {
    size_t item_size = sizeof(ros_message->overall_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name localization_mode
  {
    size_t item_size = sizeof(ros_message->localization_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name header

  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);
  // field.name tf_ready
  {
    size_t item_size = sizeof(ros_message->tf_ready);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name local_odometry_valid
  {
    size_t item_size = sizeof(ros_message->local_odometry_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name global_odometry_valid
  {
    size_t item_size = sizeof(ros_message->global_odometry_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lio_ok
  {
    size_t item_size = sizeof(ros_message->lio_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name global_ekf_ok
  {
    size_t item_size = sizeof(ros_message->global_ekf_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name input_mask
  {
    size_t item_size = sizeof(ros_message->input_mask);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name position_stddev_m
  {
    size_t item_size = sizeof(ros_message->position_stddev_m);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name heading_stddev_rad
  {
    size_t item_size = sizeof(ros_message->heading_stddev_rad);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name map_georeferenced
  {
    size_t item_size = sizeof(ros_message->map_georeferenced);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fix_age_s
  {
    size_t item_size = sizeof(ros_message->fix_age_s);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name position_source
  {
    size_t item_size = sizeof(ros_message->position_source);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name heading_source
  {
    size_t item_size = sizeof(ros_message->heading_source);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name speed_check_valid
  {
    size_t item_size = sizeof(ros_message->speed_check_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lio_ins_speed_diff_mps
  {
    size_t item_size = sizeof(ros_message->lio_ins_speed_diff_mps);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lio_ins_speed_ratio
  {
    size_t item_size = sizeof(ros_message->lio_ins_speed_ratio);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name reason_code
  {
    size_t item_size = sizeof(ros_message->reason_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name reason_code_secondary
  {
    size_t item_size = sizeof(ros_message->reason_code_secondary);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name reason
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->reason.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _LocalizationHealth__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_av_msgs__msg__LocalizationHealth(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_av_msgs
size_t max_serialized_size_av_msgs__msg__LocalizationHealth(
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

  // member: overall_status
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: localization_mode
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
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
  // member: tf_ready
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: local_odometry_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: global_odometry_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: lio_ok
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: global_ekf_ok
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: input_mask
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: position_stddev_m
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: heading_stddev_rad
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: map_georeferenced
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: fix_age_s
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: position_source
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: heading_source
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: speed_check_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: lio_ins_speed_diff_mps
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: lio_ins_speed_ratio
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: reason_code
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: reason_code_secondary
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: reason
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
    using DataType = av_msgs__msg__LocalizationHealth;
    is_plain =
      (
      offsetof(DataType, reason) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _LocalizationHealth__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_av_msgs__msg__LocalizationHealth(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_LocalizationHealth = {
  "av_msgs::msg",
  "LocalizationHealth",
  _LocalizationHealth__cdr_serialize,
  _LocalizationHealth__cdr_deserialize,
  _LocalizationHealth__get_serialized_size,
  _LocalizationHealth__max_serialized_size
};

static rosidl_message_type_support_t _LocalizationHealth__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_LocalizationHealth,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, av_msgs, msg, LocalizationHealth)() {
  return &_LocalizationHealth__type_support;
}

#if defined(__cplusplus)
}
#endif
