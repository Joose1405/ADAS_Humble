// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_SELECTION__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_SELECTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/leader_selection__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'candidates'
#include "av_msgs/msg/detail/leader_candidate__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LeaderSelection & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: designated_track_id
  {
    out << "designated_track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.designated_track_id, out);
    out << ", ";
  }

  // member: designation_valid
  {
    out << "designation_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.designation_valid, out);
    out << ", ";
  }

  // member: gate_passed
  {
    out << "gate_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_passed, out);
    out << ", ";
  }

  // member: in_path_gate_passed
  {
    out << "in_path_gate_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.in_path_gate_passed, out);
    out << ", ";
  }

  // member: confidence_gate_passed
  {
    out << "confidence_gate_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence_gate_passed, out);
    out << ", ";
  }

  // member: lock_score
  {
    out << "lock_score: ";
    rosidl_generator_traits::value_to_yaml(msg.lock_score, out);
    out << ", ";
  }

  // member: dwell_cycles
  {
    out << "dwell_cycles: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_cycles, out);
    out << ", ";
  }

  // member: dwell_required
  {
    out << "dwell_required: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_required, out);
    out << ", ";
  }

  // member: runner_up_margin
  {
    out << "runner_up_margin: ";
    rosidl_generator_traits::value_to_yaml(msg.runner_up_margin, out);
    out << ", ";
  }

  // member: path_predictor
  {
    out << "path_predictor: ";
    rosidl_generator_traits::value_to_yaml(msg.path_predictor, out);
    out << ", ";
  }

  // member: trail_length
  {
    out << "trail_length: ";
    rosidl_generator_traits::value_to_yaml(msg.trail_length, out);
    out << ", ";
  }

  // member: track_id_changed
  {
    out << "track_id_changed: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id_changed, out);
    out << ", ";
  }

  // member: previous_track_id
  {
    out << "previous_track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.previous_track_id, out);
    out << ", ";
  }

  // member: candidates
  {
    if (msg.candidates.size() == 0) {
      out << "candidates: []";
    } else {
      out << "candidates: [";
      size_t pending_items = msg.candidates.size();
      for (auto item : msg.candidates) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: armed
  {
    out << "armed: ";
    rosidl_generator_traits::value_to_yaml(msg.armed, out);
    out << ", ";
  }

  // member: proposed_track_id
  {
    out << "proposed_track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.proposed_track_id, out);
    out << ", ";
  }

  // member: proposal_dwell_cycles
  {
    out << "proposal_dwell_cycles: ";
    rosidl_generator_traits::value_to_yaml(msg.proposal_dwell_cycles, out);
    out << ", ";
  }

  // member: proposal_ready
  {
    out << "proposal_ready: ";
    rosidl_generator_traits::value_to_yaml(msg.proposal_ready, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LeaderSelection & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: designated_track_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "designated_track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.designated_track_id, out);
    out << "\n";
  }

  // member: designation_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "designation_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.designation_valid, out);
    out << "\n";
  }

  // member: gate_passed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_passed, out);
    out << "\n";
  }

  // member: in_path_gate_passed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "in_path_gate_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.in_path_gate_passed, out);
    out << "\n";
  }

  // member: confidence_gate_passed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "confidence_gate_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence_gate_passed, out);
    out << "\n";
  }

  // member: lock_score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lock_score: ";
    rosidl_generator_traits::value_to_yaml(msg.lock_score, out);
    out << "\n";
  }

  // member: dwell_cycles
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dwell_cycles: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_cycles, out);
    out << "\n";
  }

  // member: dwell_required
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dwell_required: ";
    rosidl_generator_traits::value_to_yaml(msg.dwell_required, out);
    out << "\n";
  }

  // member: runner_up_margin
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "runner_up_margin: ";
    rosidl_generator_traits::value_to_yaml(msg.runner_up_margin, out);
    out << "\n";
  }

  // member: path_predictor
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "path_predictor: ";
    rosidl_generator_traits::value_to_yaml(msg.path_predictor, out);
    out << "\n";
  }

  // member: trail_length
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trail_length: ";
    rosidl_generator_traits::value_to_yaml(msg.trail_length, out);
    out << "\n";
  }

  // member: track_id_changed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_id_changed: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id_changed, out);
    out << "\n";
  }

  // member: previous_track_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "previous_track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.previous_track_id, out);
    out << "\n";
  }

  // member: candidates
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.candidates.size() == 0) {
      out << "candidates: []\n";
    } else {
      out << "candidates:\n";
      for (auto item : msg.candidates) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: armed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "armed: ";
    rosidl_generator_traits::value_to_yaml(msg.armed, out);
    out << "\n";
  }

  // member: proposed_track_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "proposed_track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.proposed_track_id, out);
    out << "\n";
  }

  // member: proposal_dwell_cycles
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "proposal_dwell_cycles: ";
    rosidl_generator_traits::value_to_yaml(msg.proposal_dwell_cycles, out);
    out << "\n";
  }

  // member: proposal_ready
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "proposal_ready: ";
    rosidl_generator_traits::value_to_yaml(msg.proposal_ready, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LeaderSelection & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace av_msgs

namespace rosidl_generator_traits
{

[[deprecated("use av_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const av_msgs::msg::LeaderSelection & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::LeaderSelection & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::LeaderSelection>()
{
  return "av_msgs::msg::LeaderSelection";
}

template<>
inline const char * name<av_msgs::msg::LeaderSelection>()
{
  return "av_msgs/msg/LeaderSelection";
}

template<>
struct has_fixed_size<av_msgs::msg::LeaderSelection>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<av_msgs::msg::LeaderSelection>
  : std::integral_constant<bool, has_bounded_size<av_msgs::msg::LeaderCandidate>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::LeaderSelection>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__LEADER_SELECTION__TRAITS_HPP_
