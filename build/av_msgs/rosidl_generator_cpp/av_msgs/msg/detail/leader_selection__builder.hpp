// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_SELECTION__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_SELECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/leader_selection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LeaderSelection_proposal_ready
{
public:
  explicit Init_LeaderSelection_proposal_ready(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::LeaderSelection proposal_ready(::av_msgs::msg::LeaderSelection::_proposal_ready_type arg)
  {
    msg_.proposal_ready = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_proposal_dwell_cycles
{
public:
  explicit Init_LeaderSelection_proposal_dwell_cycles(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_proposal_ready proposal_dwell_cycles(::av_msgs::msg::LeaderSelection::_proposal_dwell_cycles_type arg)
  {
    msg_.proposal_dwell_cycles = std::move(arg);
    return Init_LeaderSelection_proposal_ready(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_proposed_track_id
{
public:
  explicit Init_LeaderSelection_proposed_track_id(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_proposal_dwell_cycles proposed_track_id(::av_msgs::msg::LeaderSelection::_proposed_track_id_type arg)
  {
    msg_.proposed_track_id = std::move(arg);
    return Init_LeaderSelection_proposal_dwell_cycles(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_armed
{
public:
  explicit Init_LeaderSelection_armed(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_proposed_track_id armed(::av_msgs::msg::LeaderSelection::_armed_type arg)
  {
    msg_.armed = std::move(arg);
    return Init_LeaderSelection_proposed_track_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_candidates
{
public:
  explicit Init_LeaderSelection_candidates(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_armed candidates(::av_msgs::msg::LeaderSelection::_candidates_type arg)
  {
    msg_.candidates = std::move(arg);
    return Init_LeaderSelection_armed(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_previous_track_id
{
public:
  explicit Init_LeaderSelection_previous_track_id(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_candidates previous_track_id(::av_msgs::msg::LeaderSelection::_previous_track_id_type arg)
  {
    msg_.previous_track_id = std::move(arg);
    return Init_LeaderSelection_candidates(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_track_id_changed
{
public:
  explicit Init_LeaderSelection_track_id_changed(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_previous_track_id track_id_changed(::av_msgs::msg::LeaderSelection::_track_id_changed_type arg)
  {
    msg_.track_id_changed = std::move(arg);
    return Init_LeaderSelection_previous_track_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_trail_length
{
public:
  explicit Init_LeaderSelection_trail_length(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_track_id_changed trail_length(::av_msgs::msg::LeaderSelection::_trail_length_type arg)
  {
    msg_.trail_length = std::move(arg);
    return Init_LeaderSelection_track_id_changed(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_path_predictor
{
public:
  explicit Init_LeaderSelection_path_predictor(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_trail_length path_predictor(::av_msgs::msg::LeaderSelection::_path_predictor_type arg)
  {
    msg_.path_predictor = std::move(arg);
    return Init_LeaderSelection_trail_length(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_runner_up_margin
{
public:
  explicit Init_LeaderSelection_runner_up_margin(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_path_predictor runner_up_margin(::av_msgs::msg::LeaderSelection::_runner_up_margin_type arg)
  {
    msg_.runner_up_margin = std::move(arg);
    return Init_LeaderSelection_path_predictor(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_dwell_required
{
public:
  explicit Init_LeaderSelection_dwell_required(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_runner_up_margin dwell_required(::av_msgs::msg::LeaderSelection::_dwell_required_type arg)
  {
    msg_.dwell_required = std::move(arg);
    return Init_LeaderSelection_runner_up_margin(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_dwell_cycles
{
public:
  explicit Init_LeaderSelection_dwell_cycles(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_dwell_required dwell_cycles(::av_msgs::msg::LeaderSelection::_dwell_cycles_type arg)
  {
    msg_.dwell_cycles = std::move(arg);
    return Init_LeaderSelection_dwell_required(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_lock_score
{
public:
  explicit Init_LeaderSelection_lock_score(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_dwell_cycles lock_score(::av_msgs::msg::LeaderSelection::_lock_score_type arg)
  {
    msg_.lock_score = std::move(arg);
    return Init_LeaderSelection_dwell_cycles(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_confidence_gate_passed
{
public:
  explicit Init_LeaderSelection_confidence_gate_passed(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_lock_score confidence_gate_passed(::av_msgs::msg::LeaderSelection::_confidence_gate_passed_type arg)
  {
    msg_.confidence_gate_passed = std::move(arg);
    return Init_LeaderSelection_lock_score(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_in_path_gate_passed
{
public:
  explicit Init_LeaderSelection_in_path_gate_passed(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_confidence_gate_passed in_path_gate_passed(::av_msgs::msg::LeaderSelection::_in_path_gate_passed_type arg)
  {
    msg_.in_path_gate_passed = std::move(arg);
    return Init_LeaderSelection_confidence_gate_passed(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_gate_passed
{
public:
  explicit Init_LeaderSelection_gate_passed(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_in_path_gate_passed gate_passed(::av_msgs::msg::LeaderSelection::_gate_passed_type arg)
  {
    msg_.gate_passed = std::move(arg);
    return Init_LeaderSelection_in_path_gate_passed(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_designation_valid
{
public:
  explicit Init_LeaderSelection_designation_valid(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_gate_passed designation_valid(::av_msgs::msg::LeaderSelection::_designation_valid_type arg)
  {
    msg_.designation_valid = std::move(arg);
    return Init_LeaderSelection_gate_passed(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_designated_track_id
{
public:
  explicit Init_LeaderSelection_designated_track_id(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_designation_valid designated_track_id(::av_msgs::msg::LeaderSelection::_designated_track_id_type arg)
  {
    msg_.designated_track_id = std::move(arg);
    return Init_LeaderSelection_designation_valid(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_status
{
public:
  explicit Init_LeaderSelection_status(::av_msgs::msg::LeaderSelection & msg)
  : msg_(msg)
  {}
  Init_LeaderSelection_designated_track_id status(::av_msgs::msg::LeaderSelection::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_LeaderSelection_designated_track_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

class Init_LeaderSelection_header
{
public:
  Init_LeaderSelection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LeaderSelection_status header(::av_msgs::msg::LeaderSelection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LeaderSelection_status(msg_);
  }

private:
  ::av_msgs::msg::LeaderSelection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LeaderSelection>()
{
  return av_msgs::msg::builder::Init_LeaderSelection_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_SELECTION__BUILDER_HPP_
