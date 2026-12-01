// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/PathStatus.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/path_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
av_msgs__msg__PathStatus__init(av_msgs__msg__PathStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__PathStatus__fini(msg);
    return false;
  }
  // path_id
  // status
  // reason_code
  // leader_data_age
  // path_length
  // required_stop_distance
  // stop_distance_satisfied
  // solve_time
  // max_curvature
  // min_clearance
  // consecutive_failures
  return true;
}

void
av_msgs__msg__PathStatus__fini(av_msgs__msg__PathStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // path_id
  // status
  // reason_code
  // leader_data_age
  // path_length
  // required_stop_distance
  // stop_distance_satisfied
  // solve_time
  // max_curvature
  // min_clearance
  // consecutive_failures
}

bool
av_msgs__msg__PathStatus__are_equal(const av_msgs__msg__PathStatus * lhs, const av_msgs__msg__PathStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // path_id
  if (lhs->path_id != rhs->path_id) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // reason_code
  if (lhs->reason_code != rhs->reason_code) {
    return false;
  }
  // leader_data_age
  if (lhs->leader_data_age != rhs->leader_data_age) {
    return false;
  }
  // path_length
  if (lhs->path_length != rhs->path_length) {
    return false;
  }
  // required_stop_distance
  if (lhs->required_stop_distance != rhs->required_stop_distance) {
    return false;
  }
  // stop_distance_satisfied
  if (lhs->stop_distance_satisfied != rhs->stop_distance_satisfied) {
    return false;
  }
  // solve_time
  if (lhs->solve_time != rhs->solve_time) {
    return false;
  }
  // max_curvature
  if (lhs->max_curvature != rhs->max_curvature) {
    return false;
  }
  // min_clearance
  if (lhs->min_clearance != rhs->min_clearance) {
    return false;
  }
  // consecutive_failures
  if (lhs->consecutive_failures != rhs->consecutive_failures) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__PathStatus__copy(
  const av_msgs__msg__PathStatus * input,
  av_msgs__msg__PathStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // path_id
  output->path_id = input->path_id;
  // status
  output->status = input->status;
  // reason_code
  output->reason_code = input->reason_code;
  // leader_data_age
  output->leader_data_age = input->leader_data_age;
  // path_length
  output->path_length = input->path_length;
  // required_stop_distance
  output->required_stop_distance = input->required_stop_distance;
  // stop_distance_satisfied
  output->stop_distance_satisfied = input->stop_distance_satisfied;
  // solve_time
  output->solve_time = input->solve_time;
  // max_curvature
  output->max_curvature = input->max_curvature;
  // min_clearance
  output->min_clearance = input->min_clearance;
  // consecutive_failures
  output->consecutive_failures = input->consecutive_failures;
  return true;
}

av_msgs__msg__PathStatus *
av_msgs__msg__PathStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__PathStatus * msg = (av_msgs__msg__PathStatus *)allocator.allocate(sizeof(av_msgs__msg__PathStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__PathStatus));
  bool success = av_msgs__msg__PathStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__PathStatus__destroy(av_msgs__msg__PathStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__PathStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__PathStatus__Sequence__init(av_msgs__msg__PathStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__PathStatus * data = NULL;

  if (size) {
    data = (av_msgs__msg__PathStatus *)allocator.zero_allocate(size, sizeof(av_msgs__msg__PathStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__PathStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__PathStatus__fini(&data[i - 1]);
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
av_msgs__msg__PathStatus__Sequence__fini(av_msgs__msg__PathStatus__Sequence * array)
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
      av_msgs__msg__PathStatus__fini(&array->data[i]);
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

av_msgs__msg__PathStatus__Sequence *
av_msgs__msg__PathStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__PathStatus__Sequence * array = (av_msgs__msg__PathStatus__Sequence *)allocator.allocate(sizeof(av_msgs__msg__PathStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__PathStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__PathStatus__Sequence__destroy(av_msgs__msg__PathStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__PathStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__PathStatus__Sequence__are_equal(const av_msgs__msg__PathStatus__Sequence * lhs, const av_msgs__msg__PathStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__PathStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__PathStatus__Sequence__copy(
  const av_msgs__msg__PathStatus__Sequence * input,
  av_msgs__msg__PathStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__PathStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__PathStatus * data =
      (av_msgs__msg__PathStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__PathStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__PathStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__PathStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
