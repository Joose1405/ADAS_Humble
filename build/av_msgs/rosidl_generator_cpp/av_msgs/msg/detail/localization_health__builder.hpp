// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/localization_health__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LocalizationHealth_reason
{
public:
  explicit Init_LocalizationHealth_reason(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::LocalizationHealth reason(::av_msgs::msg::LocalizationHealth::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_reason_code_secondary
{
public:
  explicit Init_LocalizationHealth_reason_code_secondary(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_reason reason_code_secondary(::av_msgs::msg::LocalizationHealth::_reason_code_secondary_type arg)
  {
    msg_.reason_code_secondary = std::move(arg);
    return Init_LocalizationHealth_reason(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_reason_code
{
public:
  explicit Init_LocalizationHealth_reason_code(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_reason_code_secondary reason_code(::av_msgs::msg::LocalizationHealth::_reason_code_type arg)
  {
    msg_.reason_code = std::move(arg);
    return Init_LocalizationHealth_reason_code_secondary(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_lio_ins_speed_ratio
{
public:
  explicit Init_LocalizationHealth_lio_ins_speed_ratio(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_reason_code lio_ins_speed_ratio(::av_msgs::msg::LocalizationHealth::_lio_ins_speed_ratio_type arg)
  {
    msg_.lio_ins_speed_ratio = std::move(arg);
    return Init_LocalizationHealth_reason_code(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_lio_ins_speed_diff_mps
{
public:
  explicit Init_LocalizationHealth_lio_ins_speed_diff_mps(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_lio_ins_speed_ratio lio_ins_speed_diff_mps(::av_msgs::msg::LocalizationHealth::_lio_ins_speed_diff_mps_type arg)
  {
    msg_.lio_ins_speed_diff_mps = std::move(arg);
    return Init_LocalizationHealth_lio_ins_speed_ratio(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_speed_check_valid
{
public:
  explicit Init_LocalizationHealth_speed_check_valid(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_lio_ins_speed_diff_mps speed_check_valid(::av_msgs::msg::LocalizationHealth::_speed_check_valid_type arg)
  {
    msg_.speed_check_valid = std::move(arg);
    return Init_LocalizationHealth_lio_ins_speed_diff_mps(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_heading_source
{
public:
  explicit Init_LocalizationHealth_heading_source(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_speed_check_valid heading_source(::av_msgs::msg::LocalizationHealth::_heading_source_type arg)
  {
    msg_.heading_source = std::move(arg);
    return Init_LocalizationHealth_speed_check_valid(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_position_source
{
public:
  explicit Init_LocalizationHealth_position_source(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_heading_source position_source(::av_msgs::msg::LocalizationHealth::_position_source_type arg)
  {
    msg_.position_source = std::move(arg);
    return Init_LocalizationHealth_heading_source(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_fix_age_s
{
public:
  explicit Init_LocalizationHealth_fix_age_s(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_position_source fix_age_s(::av_msgs::msg::LocalizationHealth::_fix_age_s_type arg)
  {
    msg_.fix_age_s = std::move(arg);
    return Init_LocalizationHealth_position_source(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_map_georeferenced
{
public:
  explicit Init_LocalizationHealth_map_georeferenced(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_fix_age_s map_georeferenced(::av_msgs::msg::LocalizationHealth::_map_georeferenced_type arg)
  {
    msg_.map_georeferenced = std::move(arg);
    return Init_LocalizationHealth_fix_age_s(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_heading_stddev_rad
{
public:
  explicit Init_LocalizationHealth_heading_stddev_rad(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_map_georeferenced heading_stddev_rad(::av_msgs::msg::LocalizationHealth::_heading_stddev_rad_type arg)
  {
    msg_.heading_stddev_rad = std::move(arg);
    return Init_LocalizationHealth_map_georeferenced(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_position_stddev_m
{
public:
  explicit Init_LocalizationHealth_position_stddev_m(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_heading_stddev_rad position_stddev_m(::av_msgs::msg::LocalizationHealth::_position_stddev_m_type arg)
  {
    msg_.position_stddev_m = std::move(arg);
    return Init_LocalizationHealth_heading_stddev_rad(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_input_mask
{
public:
  explicit Init_LocalizationHealth_input_mask(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_position_stddev_m input_mask(::av_msgs::msg::LocalizationHealth::_input_mask_type arg)
  {
    msg_.input_mask = std::move(arg);
    return Init_LocalizationHealth_position_stddev_m(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_global_ekf_ok
{
public:
  explicit Init_LocalizationHealth_global_ekf_ok(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_input_mask global_ekf_ok(::av_msgs::msg::LocalizationHealth::_global_ekf_ok_type arg)
  {
    msg_.global_ekf_ok = std::move(arg);
    return Init_LocalizationHealth_input_mask(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_lio_ok
{
public:
  explicit Init_LocalizationHealth_lio_ok(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_global_ekf_ok lio_ok(::av_msgs::msg::LocalizationHealth::_lio_ok_type arg)
  {
    msg_.lio_ok = std::move(arg);
    return Init_LocalizationHealth_global_ekf_ok(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_global_odometry_valid
{
public:
  explicit Init_LocalizationHealth_global_odometry_valid(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_lio_ok global_odometry_valid(::av_msgs::msg::LocalizationHealth::_global_odometry_valid_type arg)
  {
    msg_.global_odometry_valid = std::move(arg);
    return Init_LocalizationHealth_lio_ok(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_local_odometry_valid
{
public:
  explicit Init_LocalizationHealth_local_odometry_valid(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_global_odometry_valid local_odometry_valid(::av_msgs::msg::LocalizationHealth::_local_odometry_valid_type arg)
  {
    msg_.local_odometry_valid = std::move(arg);
    return Init_LocalizationHealth_global_odometry_valid(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_tf_ready
{
public:
  explicit Init_LocalizationHealth_tf_ready(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_local_odometry_valid tf_ready(::av_msgs::msg::LocalizationHealth::_tf_ready_type arg)
  {
    msg_.tf_ready = std::move(arg);
    return Init_LocalizationHealth_local_odometry_valid(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_header
{
public:
  explicit Init_LocalizationHealth_header(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_tf_ready header(::av_msgs::msg::LocalizationHealth::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LocalizationHealth_tf_ready(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_localization_mode
{
public:
  explicit Init_LocalizationHealth_localization_mode(::av_msgs::msg::LocalizationHealth & msg)
  : msg_(msg)
  {}
  Init_LocalizationHealth_header localization_mode(::av_msgs::msg::LocalizationHealth::_localization_mode_type arg)
  {
    msg_.localization_mode = std::move(arg);
    return Init_LocalizationHealth_header(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

class Init_LocalizationHealth_overall_status
{
public:
  Init_LocalizationHealth_overall_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LocalizationHealth_localization_mode overall_status(::av_msgs::msg::LocalizationHealth::_overall_status_type arg)
  {
    msg_.overall_status = std::move(arg);
    return Init_LocalizationHealth_localization_mode(msg_);
  }

private:
  ::av_msgs::msg::LocalizationHealth msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LocalizationHealth>()
{
  return av_msgs::msg::builder::Init_LocalizationHealth_overall_status();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__BUILDER_HPP_
