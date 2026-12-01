// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LeaderDesignationRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/leader_designation_request__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LeaderDesignationRequest_operator_id
{
public:
  explicit Init_LeaderDesignationRequest_operator_id(::av_msgs::msg::LeaderDesignationRequest & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::LeaderDesignationRequest operator_id(::av_msgs::msg::LeaderDesignationRequest::_operator_id_type arg)
  {
    msg_.operator_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignationRequest msg_;
};

class Init_LeaderDesignationRequest_snapshot_id
{
public:
  explicit Init_LeaderDesignationRequest_snapshot_id(::av_msgs::msg::LeaderDesignationRequest & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignationRequest_operator_id snapshot_id(::av_msgs::msg::LeaderDesignationRequest::_snapshot_id_type arg)
  {
    msg_.snapshot_id = std::move(arg);
    return Init_LeaderDesignationRequest_operator_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignationRequest msg_;
};

class Init_LeaderDesignationRequest_track_created
{
public:
  explicit Init_LeaderDesignationRequest_track_created(::av_msgs::msg::LeaderDesignationRequest & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignationRequest_snapshot_id track_created(::av_msgs::msg::LeaderDesignationRequest::_track_created_type arg)
  {
    msg_.track_created = std::move(arg);
    return Init_LeaderDesignationRequest_snapshot_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignationRequest msg_;
};

class Init_LeaderDesignationRequest_track_id
{
public:
  explicit Init_LeaderDesignationRequest_track_id(::av_msgs::msg::LeaderDesignationRequest & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignationRequest_track_created track_id(::av_msgs::msg::LeaderDesignationRequest::_track_id_type arg)
  {
    msg_.track_id = std::move(arg);
    return Init_LeaderDesignationRequest_track_created(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignationRequest msg_;
};

class Init_LeaderDesignationRequest_action
{
public:
  explicit Init_LeaderDesignationRequest_action(::av_msgs::msg::LeaderDesignationRequest & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignationRequest_track_id action(::av_msgs::msg::LeaderDesignationRequest::_action_type arg)
  {
    msg_.action = std::move(arg);
    return Init_LeaderDesignationRequest_track_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignationRequest msg_;
};

class Init_LeaderDesignationRequest_header
{
public:
  Init_LeaderDesignationRequest_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LeaderDesignationRequest_action header(::av_msgs::msg::LeaderDesignationRequest::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LeaderDesignationRequest_action(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignationRequest msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LeaderDesignationRequest>()
{
  return av_msgs::msg::builder::Init_LeaderDesignationRequest_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__BUILDER_HPP_
