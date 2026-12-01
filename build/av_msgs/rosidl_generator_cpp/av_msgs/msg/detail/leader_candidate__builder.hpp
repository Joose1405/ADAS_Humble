// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LeaderCandidate.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/leader_candidate__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LeaderCandidate_d_perp
{
public:
  explicit Init_LeaderCandidate_d_perp(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::LeaderCandidate d_perp(::av_msgs::msg::LeaderCandidate::_d_perp_type arg)
  {
    msg_.d_perp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_lateral_offset
{
public:
  explicit Init_LeaderCandidate_lateral_offset(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_d_perp lateral_offset(::av_msgs::msg::LeaderCandidate::_lateral_offset_type arg)
  {
    msg_.lateral_offset = std::move(arg);
    return Init_LeaderCandidate_d_perp(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_range
{
public:
  explicit Init_LeaderCandidate_range(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_lateral_offset range(::av_msgs::msg::LeaderCandidate::_range_type arg)
  {
    msg_.range = std::move(arg);
    return Init_LeaderCandidate_lateral_offset(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_tracking_confidence
{
public:
  explicit Init_LeaderCandidate_tracking_confidence(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_range tracking_confidence(::av_msgs::msg::LeaderCandidate::_tracking_confidence_type arg)
  {
    msg_.tracking_confidence = std::move(arg);
    return Init_LeaderCandidate_range(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_detection_confidence
{
public:
  explicit Init_LeaderCandidate_detection_confidence(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_tracking_confidence detection_confidence(::av_msgs::msg::LeaderCandidate::_detection_confidence_type arg)
  {
    msg_.detection_confidence = std::move(arg);
    return Init_LeaderCandidate_tracking_confidence(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_p_in_path
{
public:
  explicit Init_LeaderCandidate_p_in_path(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_detection_confidence p_in_path(::av_msgs::msg::LeaderCandidate::_p_in_path_type arg)
  {
    msg_.p_in_path = std::move(arg);
    return Init_LeaderCandidate_detection_confidence(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_score
{
public:
  explicit Init_LeaderCandidate_score(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_p_in_path score(::av_msgs::msg::LeaderCandidate::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_LeaderCandidate_p_in_path(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_gate_result
{
public:
  explicit Init_LeaderCandidate_gate_result(::av_msgs::msg::LeaderCandidate & msg)
  : msg_(msg)
  {}
  Init_LeaderCandidate_score gate_result(::av_msgs::msg::LeaderCandidate::_gate_result_type arg)
  {
    msg_.gate_result = std::move(arg);
    return Init_LeaderCandidate_score(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

class Init_LeaderCandidate_track_id
{
public:
  Init_LeaderCandidate_track_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LeaderCandidate_gate_result track_id(::av_msgs::msg::LeaderCandidate::_track_id_type arg)
  {
    msg_.track_id = std::move(arg);
    return Init_LeaderCandidate_gate_result(msg_);
  }

private:
  ::av_msgs::msg::LeaderCandidate msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LeaderCandidate>()
{
  return av_msgs::msg::builder::Init_LeaderCandidate_track_id();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__BUILDER_HPP_
