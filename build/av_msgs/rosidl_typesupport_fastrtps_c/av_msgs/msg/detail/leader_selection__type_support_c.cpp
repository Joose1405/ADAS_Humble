// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_selection__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "av_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "av_msgs/msg/detail/leader_selection__struct.h"
#include "av_msgs/msg/detail/leader_selection__functions.h"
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

#include "av_msgs/msg/detail/leader_candidate__functions.h"  // candidates
#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions
size_t get_serialized_size_av_msgs__msg__LeaderCandidate(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_av_msgs__msg__LeaderCandidate(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, av_msgs, msg, LeaderCandidate)();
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


using _LeaderSelection__ros_msg_type = av_msgs__msg__LeaderSelection;

static bool _LeaderSelection__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _LeaderSelection__ros_msg_type * ros_message = static_cast<const _LeaderSelection__ros_msg_type *>(untyped_ros_message);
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

  // Field name: status
  {
    cdr << ros_message->status;
  }

  // Field name: designated_track_id
  {
    cdr << ros_message->designated_track_id;
  }

  // Field name: designation_valid
  {
    cdr << (ros_message->designation_valid ? true : false);
  }

  // Field name: gate_passed
  {
    cdr << (ros_message->gate_passed ? true : false);
  }

  // Field name: in_path_gate_passed
  {
    cdr << (ros_message->in_path_gate_passed ? true : false);
  }

  // Field name: confidence_gate_passed
  {
    cdr << (ros_message->confidence_gate_passed ? true : false);
  }

  // Field name: lock_score
  {
    cdr << ros_message->lock_score;
  }

  // Field name: dwell_cycles
  {
    cdr << ros_message->dwell_cycles;
  }

  // Field name: dwell_required
  {
    cdr << ros_message->dwell_required;
  }

  // Field name: runner_up_margin
  {
    cdr << ros_message->runner_up_margin;
  }

  // Field name: path_predictor
  {
    cdr << ros_message->path_predictor;
  }

  // Field name: trail_length
  {
    cdr << ros_message->trail_length;
  }

  // Field name: track_id_changed
  {
    cdr << (ros_message->track_id_changed ? true : false);
  }

  // Field name: previous_track_id
  {
    cdr << ros_message->previous_track_id;
  }

  // Field name: candidates
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, av_msgs, msg, LeaderCandidate
      )()->data);
    size_t size = ros_message->candidates.size;
    auto array_ptr = ros_message->candidates.data;
    if (size > 8) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_serialize(
          &array_ptr[i], cdr))
      {
        return false;
      }
    }
  }

  // Field name: armed
  {
    cdr << (ros_message->armed ? true : false);
  }

  // Field name: proposed_track_id
  {
    cdr << ros_message->proposed_track_id;
  }

  // Field name: proposal_dwell_cycles
  {
    cdr << ros_message->proposal_dwell_cycles;
  }

  // Field name: proposal_ready
  {
    cdr << (ros_message->proposal_ready ? true : false);
  }

  return true;
}

static bool _LeaderSelection__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _LeaderSelection__ros_msg_type * ros_message = static_cast<_LeaderSelection__ros_msg_type *>(untyped_ros_message);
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

  // Field name: status
  {
    cdr >> ros_message->status;
  }

  // Field name: designated_track_id
  {
    cdr >> ros_message->designated_track_id;
  }

  // Field name: designation_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->designation_valid = tmp ? true : false;
  }

  // Field name: gate_passed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_passed = tmp ? true : false;
  }

  // Field name: in_path_gate_passed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->in_path_gate_passed = tmp ? true : false;
  }

  // Field name: confidence_gate_passed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->confidence_gate_passed = tmp ? true : false;
  }

  // Field name: lock_score
  {
    cdr >> ros_message->lock_score;
  }

  // Field name: dwell_cycles
  {
    cdr >> ros_message->dwell_cycles;
  }

  // Field name: dwell_required
  {
    cdr >> ros_message->dwell_required;
  }

  // Field name: runner_up_margin
  {
    cdr >> ros_message->runner_up_margin;
  }

  // Field name: path_predictor
  {
    cdr >> ros_message->path_predictor;
  }

  // Field name: trail_length
  {
    cdr >> ros_message->trail_length;
  }

  // Field name: track_id_changed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->track_id_changed = tmp ? true : false;
  }

  // Field name: previous_track_id
  {
    cdr >> ros_message->previous_track_id;
  }

  // Field name: candidates
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, av_msgs, msg, LeaderCandidate
      )()->data);
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.getState();
    bool correct_size = cdr.jump(size);
    cdr.setState(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->candidates.data) {
      av_msgs__msg__LeaderCandidate__Sequence__fini(&ros_message->candidates);
    }
    if (!av_msgs__msg__LeaderCandidate__Sequence__init(&ros_message->candidates, size)) {
      fprintf(stderr, "failed to create array for field 'candidates'");
      return false;
    }
    auto array_ptr = ros_message->candidates.data;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_deserialize(
          cdr, &array_ptr[i]))
      {
        return false;
      }
    }
  }

  // Field name: armed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->armed = tmp ? true : false;
  }

  // Field name: proposed_track_id
  {
    cdr >> ros_message->proposed_track_id;
  }

  // Field name: proposal_dwell_cycles
  {
    cdr >> ros_message->proposal_dwell_cycles;
  }

  // Field name: proposal_ready
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->proposal_ready = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_av_msgs
size_t get_serialized_size_av_msgs__msg__LeaderSelection(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LeaderSelection__ros_msg_type * ros_message = static_cast<const _LeaderSelection__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name header

  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);
  // field.name status
  {
    size_t item_size = sizeof(ros_message->status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name designated_track_id
  {
    size_t item_size = sizeof(ros_message->designated_track_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name designation_valid
  {
    size_t item_size = sizeof(ros_message->designation_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_passed
  {
    size_t item_size = sizeof(ros_message->gate_passed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name in_path_gate_passed
  {
    size_t item_size = sizeof(ros_message->in_path_gate_passed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name confidence_gate_passed
  {
    size_t item_size = sizeof(ros_message->confidence_gate_passed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lock_score
  {
    size_t item_size = sizeof(ros_message->lock_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name dwell_cycles
  {
    size_t item_size = sizeof(ros_message->dwell_cycles);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name dwell_required
  {
    size_t item_size = sizeof(ros_message->dwell_required);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name runner_up_margin
  {
    size_t item_size = sizeof(ros_message->runner_up_margin);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name path_predictor
  {
    size_t item_size = sizeof(ros_message->path_predictor);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name trail_length
  {
    size_t item_size = sizeof(ros_message->trail_length);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name track_id_changed
  {
    size_t item_size = sizeof(ros_message->track_id_changed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name previous_track_id
  {
    size_t item_size = sizeof(ros_message->previous_track_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name candidates
  {
    size_t array_size = ros_message->candidates.size;
    auto array_ptr = ros_message->candidates.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_av_msgs__msg__LeaderCandidate(
        &array_ptr[index], current_alignment);
    }
  }
  // field.name armed
  {
    size_t item_size = sizeof(ros_message->armed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name proposed_track_id
  {
    size_t item_size = sizeof(ros_message->proposed_track_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name proposal_dwell_cycles
  {
    size_t item_size = sizeof(ros_message->proposal_dwell_cycles);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name proposal_ready
  {
    size_t item_size = sizeof(ros_message->proposal_ready);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _LeaderSelection__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_av_msgs__msg__LeaderSelection(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_av_msgs
size_t max_serialized_size_av_msgs__msg__LeaderSelection(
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
  // member: status
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: designated_track_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: designation_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_passed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: in_path_gate_passed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: confidence_gate_passed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: lock_score
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: dwell_cycles
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: dwell_required
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: runner_up_margin
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: path_predictor
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: trail_length
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: track_id_changed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: previous_track_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: candidates
  {
    size_t array_size = 8;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_av_msgs__msg__LeaderCandidate(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: armed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: proposed_track_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: proposal_dwell_cycles
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: proposal_ready
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = av_msgs__msg__LeaderSelection;
    is_plain =
      (
      offsetof(DataType, proposal_ready) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _LeaderSelection__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_av_msgs__msg__LeaderSelection(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_LeaderSelection = {
  "av_msgs::msg",
  "LeaderSelection",
  _LeaderSelection__cdr_serialize,
  _LeaderSelection__cdr_deserialize,
  _LeaderSelection__get_serialized_size,
  _LeaderSelection__max_serialized_size
};

static rosidl_message_type_support_t _LeaderSelection__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_LeaderSelection,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, av_msgs, msg, LeaderSelection)() {
  return &_LeaderSelection__type_support;
}

#if defined(__cplusplus)
}
#endif
