// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LeaderState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_STATE__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/leader_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LeaderState_age
{
public:
  explicit Init_LeaderState_age(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::LeaderState age(::av_msgs::msg::LeaderState::_age_type arg)
  {
    msg_.age = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_lateral_offset
{
public:
  explicit Init_LeaderState_lateral_offset(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_age lateral_offset(::av_msgs::msg::LeaderState::_lateral_offset_type arg)
  {
    msg_.lateral_offset = std::move(arg);
    return Init_LeaderState_age(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_range_rate
{
public:
  explicit Init_LeaderState_range_rate(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_lateral_offset range_rate(::av_msgs::msg::LeaderState::_range_rate_type arg)
  {
    msg_.range_rate = std::move(arg);
    return Init_LeaderState_lateral_offset(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_range
{
public:
  explicit Init_LeaderState_range(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_range_rate range(::av_msgs::msg::LeaderState::_range_type arg)
  {
    msg_.range = std::move(arg);
    return Init_LeaderState_range_rate(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_accel
{
public:
  explicit Init_LeaderState_accel(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_range accel(::av_msgs::msg::LeaderState::_accel_type arg)
  {
    msg_.accel = std::move(arg);
    return Init_LeaderState_range(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_twist
{
public:
  explicit Init_LeaderState_twist(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_accel twist(::av_msgs::msg::LeaderState::_twist_type arg)
  {
    msg_.twist = std::move(arg);
    return Init_LeaderState_accel(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_pose
{
public:
  explicit Init_LeaderState_pose(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_twist pose(::av_msgs::msg::LeaderState::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_LeaderState_twist(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_lock
{
public:
  explicit Init_LeaderState_lock(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_pose lock(::av_msgs::msg::LeaderState::_lock_type arg)
  {
    msg_.lock = std::move(arg);
    return Init_LeaderState_pose(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_source_mask
{
public:
  explicit Init_LeaderState_source_mask(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_lock source_mask(::av_msgs::msg::LeaderState::_source_mask_type arg)
  {
    msg_.source_mask = std::move(arg);
    return Init_LeaderState_lock(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_detection_this_frame
{
public:
  explicit Init_LeaderState_detection_this_frame(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_source_mask detection_this_frame(::av_msgs::msg::LeaderState::_detection_this_frame_type arg)
  {
    msg_.detection_this_frame = std::move(arg);
    return Init_LeaderState_source_mask(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_tracking_confidence
{
public:
  explicit Init_LeaderState_tracking_confidence(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_detection_this_frame tracking_confidence(::av_msgs::msg::LeaderState::_tracking_confidence_type arg)
  {
    msg_.tracking_confidence = std::move(arg);
    return Init_LeaderState_detection_this_frame(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_detection_confidence
{
public:
  explicit Init_LeaderState_detection_confidence(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_tracking_confidence detection_confidence(::av_msgs::msg::LeaderState::_detection_confidence_type arg)
  {
    msg_.detection_confidence = std::move(arg);
    return Init_LeaderState_tracking_confidence(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_track_id_changed
{
public:
  explicit Init_LeaderState_track_id_changed(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_detection_confidence track_id_changed(::av_msgs::msg::LeaderState::_track_id_changed_type arg)
  {
    msg_.track_id_changed = std::move(arg);
    return Init_LeaderState_detection_confidence(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_track_id
{
public:
  explicit Init_LeaderState_track_id(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_track_id_changed track_id(::av_msgs::msg::LeaderState::_track_id_type arg)
  {
    msg_.track_id = std::move(arg);
    return Init_LeaderState_track_id_changed(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_mode
{
public:
  explicit Init_LeaderState_mode(::av_msgs::msg::LeaderState & msg)
  : msg_(msg)
  {}
  Init_LeaderState_track_id mode(::av_msgs::msg::LeaderState::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_LeaderState_track_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

class Init_LeaderState_header
{
public:
  Init_LeaderState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LeaderState_mode header(::av_msgs::msg::LeaderState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LeaderState_mode(msg_);
  }

private:
  ::av_msgs::msg::LeaderState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LeaderState>()
{
  return av_msgs::msg::builder::Init_LeaderState_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_STATE__BUILDER_HPP_
