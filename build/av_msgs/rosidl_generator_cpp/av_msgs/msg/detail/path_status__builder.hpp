// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/PathStatus.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__PATH_STATUS__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__PATH_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/path_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_PathStatus_consecutive_failures
{
public:
  explicit Init_PathStatus_consecutive_failures(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::PathStatus consecutive_failures(::av_msgs::msg::PathStatus::_consecutive_failures_type arg)
  {
    msg_.consecutive_failures = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_min_clearance
{
public:
  explicit Init_PathStatus_min_clearance(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_consecutive_failures min_clearance(::av_msgs::msg::PathStatus::_min_clearance_type arg)
  {
    msg_.min_clearance = std::move(arg);
    return Init_PathStatus_consecutive_failures(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_max_curvature
{
public:
  explicit Init_PathStatus_max_curvature(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_min_clearance max_curvature(::av_msgs::msg::PathStatus::_max_curvature_type arg)
  {
    msg_.max_curvature = std::move(arg);
    return Init_PathStatus_min_clearance(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_solve_time
{
public:
  explicit Init_PathStatus_solve_time(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_max_curvature solve_time(::av_msgs::msg::PathStatus::_solve_time_type arg)
  {
    msg_.solve_time = std::move(arg);
    return Init_PathStatus_max_curvature(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_stop_distance_satisfied
{
public:
  explicit Init_PathStatus_stop_distance_satisfied(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_solve_time stop_distance_satisfied(::av_msgs::msg::PathStatus::_stop_distance_satisfied_type arg)
  {
    msg_.stop_distance_satisfied = std::move(arg);
    return Init_PathStatus_solve_time(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_required_stop_distance
{
public:
  explicit Init_PathStatus_required_stop_distance(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_stop_distance_satisfied required_stop_distance(::av_msgs::msg::PathStatus::_required_stop_distance_type arg)
  {
    msg_.required_stop_distance = std::move(arg);
    return Init_PathStatus_stop_distance_satisfied(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_path_length
{
public:
  explicit Init_PathStatus_path_length(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_required_stop_distance path_length(::av_msgs::msg::PathStatus::_path_length_type arg)
  {
    msg_.path_length = std::move(arg);
    return Init_PathStatus_required_stop_distance(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_leader_data_age
{
public:
  explicit Init_PathStatus_leader_data_age(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_path_length leader_data_age(::av_msgs::msg::PathStatus::_leader_data_age_type arg)
  {
    msg_.leader_data_age = std::move(arg);
    return Init_PathStatus_path_length(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_reason_code
{
public:
  explicit Init_PathStatus_reason_code(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_leader_data_age reason_code(::av_msgs::msg::PathStatus::_reason_code_type arg)
  {
    msg_.reason_code = std::move(arg);
    return Init_PathStatus_leader_data_age(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_status
{
public:
  explicit Init_PathStatus_status(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_reason_code status(::av_msgs::msg::PathStatus::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_PathStatus_reason_code(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_path_id
{
public:
  explicit Init_PathStatus_path_id(::av_msgs::msg::PathStatus & msg)
  : msg_(msg)
  {}
  Init_PathStatus_status path_id(::av_msgs::msg::PathStatus::_path_id_type arg)
  {
    msg_.path_id = std::move(arg);
    return Init_PathStatus_status(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

class Init_PathStatus_header
{
public:
  Init_PathStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PathStatus_path_id header(::av_msgs::msg::PathStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_PathStatus_path_id(msg_);
  }

private:
  ::av_msgs::msg::PathStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::PathStatus>()
{
  return av_msgs::msg::builder::Init_PathStatus_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__PATH_STATUS__BUILDER_HPP_
