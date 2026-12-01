// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/localization_health__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `reason`
#include "rosidl_runtime_c/string_functions.h"

bool
av_msgs__msg__LocalizationHealth__init(av_msgs__msg__LocalizationHealth * msg)
{
  if (!msg) {
    return false;
  }
  // overall_status
  // localization_mode
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__LocalizationHealth__fini(msg);
    return false;
  }
  // tf_ready
  // local_odometry_valid
  // global_odometry_valid
  // lio_ok
  // global_ekf_ok
  // input_mask
  // position_stddev_m
  // heading_stddev_rad
  // map_georeferenced
  // fix_age_s
  // position_source
  // heading_source
  // speed_check_valid
  // lio_ins_speed_diff_mps
  // lio_ins_speed_ratio
  // reason_code
  // reason_code_secondary
  // reason
  if (!rosidl_runtime_c__String__init(&msg->reason)) {
    av_msgs__msg__LocalizationHealth__fini(msg);
    return false;
  }
  return true;
}

void
av_msgs__msg__LocalizationHealth__fini(av_msgs__msg__LocalizationHealth * msg)
{
  if (!msg) {
    return;
  }
  // overall_status
  // localization_mode
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // tf_ready
  // local_odometry_valid
  // global_odometry_valid
  // lio_ok
  // global_ekf_ok
  // input_mask
  // position_stddev_m
  // heading_stddev_rad
  // map_georeferenced
  // fix_age_s
  // position_source
  // heading_source
  // speed_check_valid
  // lio_ins_speed_diff_mps
  // lio_ins_speed_ratio
  // reason_code
  // reason_code_secondary
  // reason
  rosidl_runtime_c__String__fini(&msg->reason);
}

bool
av_msgs__msg__LocalizationHealth__are_equal(const av_msgs__msg__LocalizationHealth * lhs, const av_msgs__msg__LocalizationHealth * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // overall_status
  if (lhs->overall_status != rhs->overall_status) {
    return false;
  }
  // localization_mode
  if (lhs->localization_mode != rhs->localization_mode) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // tf_ready
  if (lhs->tf_ready != rhs->tf_ready) {
    return false;
  }
  // local_odometry_valid
  if (lhs->local_odometry_valid != rhs->local_odometry_valid) {
    return false;
  }
  // global_odometry_valid
  if (lhs->global_odometry_valid != rhs->global_odometry_valid) {
    return false;
  }
  // lio_ok
  if (lhs->lio_ok != rhs->lio_ok) {
    return false;
  }
  // global_ekf_ok
  if (lhs->global_ekf_ok != rhs->global_ekf_ok) {
    return false;
  }
  // input_mask
  if (lhs->input_mask != rhs->input_mask) {
    return false;
  }
  // position_stddev_m
  if (lhs->position_stddev_m != rhs->position_stddev_m) {
    return false;
  }
  // heading_stddev_rad
  if (lhs->heading_stddev_rad != rhs->heading_stddev_rad) {
    return false;
  }
  // map_georeferenced
  if (lhs->map_georeferenced != rhs->map_georeferenced) {
    return false;
  }
  // fix_age_s
  if (lhs->fix_age_s != rhs->fix_age_s) {
    return false;
  }
  // position_source
  if (lhs->position_source != rhs->position_source) {
    return false;
  }
  // heading_source
  if (lhs->heading_source != rhs->heading_source) {
    return false;
  }
  // speed_check_valid
  if (lhs->speed_check_valid != rhs->speed_check_valid) {
    return false;
  }
  // lio_ins_speed_diff_mps
  if (lhs->lio_ins_speed_diff_mps != rhs->lio_ins_speed_diff_mps) {
    return false;
  }
  // lio_ins_speed_ratio
  if (lhs->lio_ins_speed_ratio != rhs->lio_ins_speed_ratio) {
    return false;
  }
  // reason_code
  if (lhs->reason_code != rhs->reason_code) {
    return false;
  }
  // reason_code_secondary
  if (lhs->reason_code_secondary != rhs->reason_code_secondary) {
    return false;
  }
  // reason
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->reason), &(rhs->reason)))
  {
    return false;
  }
  return true;
}

bool
av_msgs__msg__LocalizationHealth__copy(
  const av_msgs__msg__LocalizationHealth * input,
  av_msgs__msg__LocalizationHealth * output)
{
  if (!input || !output) {
    return false;
  }
  // overall_status
  output->overall_status = input->overall_status;
  // localization_mode
  output->localization_mode = input->localization_mode;
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // tf_ready
  output->tf_ready = input->tf_ready;
  // local_odometry_valid
  output->local_odometry_valid = input->local_odometry_valid;
  // global_odometry_valid
  output->global_odometry_valid = input->global_odometry_valid;
  // lio_ok
  output->lio_ok = input->lio_ok;
  // global_ekf_ok
  output->global_ekf_ok = input->global_ekf_ok;
  // input_mask
  output->input_mask = input->input_mask;
  // position_stddev_m
  output->position_stddev_m = input->position_stddev_m;
  // heading_stddev_rad
  output->heading_stddev_rad = input->heading_stddev_rad;
  // map_georeferenced
  output->map_georeferenced = input->map_georeferenced;
  // fix_age_s
  output->fix_age_s = input->fix_age_s;
  // position_source
  output->position_source = input->position_source;
  // heading_source
  output->heading_source = input->heading_source;
  // speed_check_valid
  output->speed_check_valid = input->speed_check_valid;
  // lio_ins_speed_diff_mps
  output->lio_ins_speed_diff_mps = input->lio_ins_speed_diff_mps;
  // lio_ins_speed_ratio
  output->lio_ins_speed_ratio = input->lio_ins_speed_ratio;
  // reason_code
  output->reason_code = input->reason_code;
  // reason_code_secondary
  output->reason_code_secondary = input->reason_code_secondary;
  // reason
  if (!rosidl_runtime_c__String__copy(
      &(input->reason), &(output->reason)))
  {
    return false;
  }
  return true;
}

av_msgs__msg__LocalizationHealth *
av_msgs__msg__LocalizationHealth__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LocalizationHealth * msg = (av_msgs__msg__LocalizationHealth *)allocator.allocate(sizeof(av_msgs__msg__LocalizationHealth), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__LocalizationHealth));
  bool success = av_msgs__msg__LocalizationHealth__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__LocalizationHealth__destroy(av_msgs__msg__LocalizationHealth * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__LocalizationHealth__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__LocalizationHealth__Sequence__init(av_msgs__msg__LocalizationHealth__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LocalizationHealth * data = NULL;

  if (size) {
    data = (av_msgs__msg__LocalizationHealth *)allocator.zero_allocate(size, sizeof(av_msgs__msg__LocalizationHealth), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__LocalizationHealth__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__LocalizationHealth__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
av_msgs__msg__LocalizationHealth__Sequence__fini(av_msgs__msg__LocalizationHealth__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      av_msgs__msg__LocalizationHealth__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

av_msgs__msg__LocalizationHealth__Sequence *
av_msgs__msg__LocalizationHealth__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LocalizationHealth__Sequence * array = (av_msgs__msg__LocalizationHealth__Sequence *)allocator.allocate(sizeof(av_msgs__msg__LocalizationHealth__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__LocalizationHealth__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__LocalizationHealth__Sequence__destroy(av_msgs__msg__LocalizationHealth__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__LocalizationHealth__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__LocalizationHealth__Sequence__are_equal(const av_msgs__msg__LocalizationHealth__Sequence * lhs, const av_msgs__msg__LocalizationHealth__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__LocalizationHealth__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__LocalizationHealth__Sequence__copy(
  const av_msgs__msg__LocalizationHealth__Sequence * input,
  av_msgs__msg__LocalizationHealth__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__LocalizationHealth);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__LocalizationHealth * data =
      (av_msgs__msg__LocalizationHealth *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__LocalizationHealth__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__LocalizationHealth__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__LocalizationHealth__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
