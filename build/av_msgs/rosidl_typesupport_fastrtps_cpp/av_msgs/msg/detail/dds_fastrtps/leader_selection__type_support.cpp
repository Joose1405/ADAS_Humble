// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_selection__rosidl_typesupport_fastrtps_cpp.hpp"
#include "av_msgs/msg/detail/leader_selection__struct.hpp"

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
bool cdr_serialize(
  const av_msgs::msg::LeaderCandidate &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  av_msgs::msg::LeaderCandidate &);
size_t get_serialized_size(
  const av_msgs::msg::LeaderCandidate &,
  size_t current_alignment);
size_t
max_serialized_size_LeaderCandidate(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace av_msgs


namespace av_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
cdr_serialize(
  const av_msgs::msg::LeaderSelection & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.header,
    cdr);
  // Member: status
  cdr << ros_message.status;
  // Member: designated_track_id
  cdr << ros_message.designated_track_id;
  // Member: designation_valid
  cdr << (ros_message.designation_valid ? true : false);
  // Member: gate_passed
  cdr << (ros_message.gate_passed ? true : false);
  // Member: in_path_gate_passed
  cdr << (ros_message.in_path_gate_passed ? true : false);
  // Member: confidence_gate_passed
  cdr << (ros_message.confidence_gate_passed ? true : false);
  // Member: lock_score
  cdr << ros_message.lock_score;
  // Member: dwell_cycles
  cdr << ros_message.dwell_cycles;
  // Member: dwell_required
  cdr << ros_message.dwell_required;
  // Member: runner_up_margin
  cdr << ros_message.runner_up_margin;
  // Member: path_predictor
  cdr << ros_message.path_predictor;
  // Member: trail_length
  cdr << ros_message.trail_length;
  // Member: track_id_changed
  cdr << (ros_message.track_id_changed ? true : false);
  // Member: previous_track_id
  cdr << ros_message.previous_track_id;
  // Member: candidates
  {
    size_t size = ros_message.candidates.size();
    if (size > 8) {
      throw std::runtime_error("array size exceeds upper bound");
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; i++) {
      av_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.candidates[i],
        cdr);
    }
  }
  // Member: armed
  cdr << (ros_message.armed ? true : false);
  // Member: proposed_track_id
  cdr << ros_message.proposed_track_id;
  // Member: proposal_dwell_cycles
  cdr << ros_message.proposal_dwell_cycles;
  // Member: proposal_ready
  cdr << (ros_message.proposal_ready ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  av_msgs::msg::LeaderSelection & ros_message)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.header);

  // Member: status
  cdr >> ros_message.status;

  // Member: designated_track_id
  cdr >> ros_message.designated_track_id;

  // Member: designation_valid
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.designation_valid = tmp ? true : false;
  }

  // Member: gate_passed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_passed = tmp ? true : false;
  }

  // Member: in_path_gate_passed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.in_path_gate_passed = tmp ? true : false;
  }

  // Member: confidence_gate_passed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.confidence_gate_passed = tmp ? true : false;
  }

  // Member: lock_score
  cdr >> ros_message.lock_score;

  // Member: dwell_cycles
  cdr >> ros_message.dwell_cycles;

  // Member: dwell_required
  cdr >> ros_message.dwell_required;

  // Member: runner_up_margin
  cdr >> ros_message.runner_up_margin;

  // Member: path_predictor
  cdr >> ros_message.path_predictor;

  // Member: trail_length
  cdr >> ros_message.trail_length;

  // Member: track_id_changed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.track_id_changed = tmp ? true : false;
  }

  // Member: previous_track_id
  cdr >> ros_message.previous_track_id;

  // Member: candidates
  {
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

    ros_message.candidates.resize(size);
    for (size_t i = 0; i < size; i++) {
      av_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr, ros_message.candidates[i]);
    }
  }

  // Member: armed
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.armed = tmp ? true : false;
  }

  // Member: proposed_track_id
  cdr >> ros_message.proposed_track_id;

  // Member: proposal_dwell_cycles
  cdr >> ros_message.proposal_dwell_cycles;

  // Member: proposal_ready
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.proposal_ready = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
get_serialized_size(
  const av_msgs::msg::LeaderSelection & ros_message,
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
  // Member: status
  {
    size_t item_size = sizeof(ros_message.status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: designated_track_id
  {
    size_t item_size = sizeof(ros_message.designated_track_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: designation_valid
  {
    size_t item_size = sizeof(ros_message.designation_valid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_passed
  {
    size_t item_size = sizeof(ros_message.gate_passed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: in_path_gate_passed
  {
    size_t item_size = sizeof(ros_message.in_path_gate_passed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: confidence_gate_passed
  {
    size_t item_size = sizeof(ros_message.confidence_gate_passed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: lock_score
  {
    size_t item_size = sizeof(ros_message.lock_score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: dwell_cycles
  {
    size_t item_size = sizeof(ros_message.dwell_cycles);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: dwell_required
  {
    size_t item_size = sizeof(ros_message.dwell_required);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: runner_up_margin
  {
    size_t item_size = sizeof(ros_message.runner_up_margin);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: path_predictor
  {
    size_t item_size = sizeof(ros_message.path_predictor);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: trail_length
  {
    size_t item_size = sizeof(ros_message.trail_length);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: track_id_changed
  {
    size_t item_size = sizeof(ros_message.track_id_changed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: previous_track_id
  {
    size_t item_size = sizeof(ros_message.previous_track_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: candidates
  {
    size_t array_size = ros_message.candidates.size();
    if (array_size > 8) {
      throw std::runtime_error("array size exceeds upper bound");
    }

    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        av_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.candidates[index], current_alignment);
    }
  }
  // Member: armed
  {
    size_t item_size = sizeof(ros_message.armed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: proposed_track_id
  {
    size_t item_size = sizeof(ros_message.proposed_track_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: proposal_dwell_cycles
  {
    size_t item_size = sizeof(ros_message.proposal_dwell_cycles);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: proposal_ready
  {
    size_t item_size = sizeof(ros_message.proposal_ready);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_av_msgs
max_serialized_size_LeaderSelection(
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

  // Member: status
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: designated_track_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: designation_valid
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_passed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: in_path_gate_passed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: confidence_gate_passed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: lock_score
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: dwell_cycles
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: dwell_required
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: runner_up_margin
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: path_predictor
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: trail_length
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: track_id_changed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: previous_track_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: candidates
  {
    size_t array_size = 8;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        av_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_LeaderCandidate(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: armed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: proposed_track_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: proposal_dwell_cycles
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: proposal_ready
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
    using DataType = av_msgs::msg::LeaderSelection;
    is_plain =
      (
      offsetof(DataType, proposal_ready) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _LeaderSelection__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const av_msgs::msg::LeaderSelection *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _LeaderSelection__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<av_msgs::msg::LeaderSelection *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _LeaderSelection__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const av_msgs::msg::LeaderSelection *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _LeaderSelection__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_LeaderSelection(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _LeaderSelection__callbacks = {
  "av_msgs::msg",
  "LeaderSelection",
  _LeaderSelection__cdr_serialize,
  _LeaderSelection__cdr_deserialize,
  _LeaderSelection__get_serialized_size,
  _LeaderSelection__max_serialized_size
};

static rosidl_message_type_support_t _LeaderSelection__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_LeaderSelection__callbacks,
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
get_message_type_support_handle<av_msgs::msg::LeaderSelection>()
{
  return &av_msgs::msg::typesupport_fastrtps_cpp::_LeaderSelection__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, av_msgs, msg, LeaderSelection)() {
  return &av_msgs::msg::typesupport_fastrtps_cpp::_LeaderSelection__handle;
}

#ifdef __cplusplus
}
#endif
