// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/LeaderDesignation.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_designation__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `track_created`
// Member `designated_at`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `operator_id`
#include "rosidl_runtime_c/string_functions.h"
// Member `lock`
#include "av_msgs/msg/detail/leader_lock__functions.h"

bool
av_msgs__msg__LeaderDesignation__init(av_msgs__msg__LeaderDesignation * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__LeaderDesignation__fini(msg);
    return false;
  }
  // counter
  // track_id
  // track_created
  if (!builtin_interfaces__msg__Time__init(&msg->track_created)) {
    av_msgs__msg__LeaderDesignation__fini(msg);
    return false;
  }
  // designated_at
  if (!builtin_interfaces__msg__Time__init(&msg->designated_at)) {
    av_msgs__msg__LeaderDesignation__fini(msg);
    return false;
  }
  // operator_id
  if (!rosidl_runtime_c__String__init(&msg->operator_id)) {
    av_msgs__msg__LeaderDesignation__fini(msg);
    return false;
  }
  // lock
  if (!av_msgs__msg__LeaderLock__init(&msg->lock)) {
    av_msgs__msg__LeaderDesignation__fini(msg);
    return false;
  }
  // failed_checks
  // designation_changed
  // ambiguity_margin
  // trail_offset
  // size_residual
  // consecutive_valid
  // consecutive_invalid
  return true;
}

void
av_msgs__msg__LeaderDesignation__fini(av_msgs__msg__LeaderDesignation * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // counter
  // track_id
  // track_created
  builtin_interfaces__msg__Time__fini(&msg->track_created);
  // designated_at
  builtin_interfaces__msg__Time__fini(&msg->designated_at);
  // operator_id
  rosidl_runtime_c__String__fini(&msg->operator_id);
  // lock
  av_msgs__msg__LeaderLock__fini(&msg->lock);
  // failed_checks
  // designation_changed
  // ambiguity_margin
  // trail_offset
  // size_residual
  // consecutive_valid
  // consecutive_invalid
}

bool
av_msgs__msg__LeaderDesignation__are_equal(const av_msgs__msg__LeaderDesignation * lhs, const av_msgs__msg__LeaderDesignation * rhs)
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
  // counter
  if (lhs->counter != rhs->counter) {
    return false;
  }
  // track_id
  if (lhs->track_id != rhs->track_id) {
    return false;
  }
  // track_created
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->track_created), &(rhs->track_created)))
  {
    return false;
  }
  // designated_at
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->designated_at), &(rhs->designated_at)))
  {
    return false;
  }
  // operator_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->operator_id), &(rhs->operator_id)))
  {
    return false;
  }
  // lock
  if (!av_msgs__msg__LeaderLock__are_equal(
      &(lhs->lock), &(rhs->lock)))
  {
    return false;
  }
  // failed_checks
  if (lhs->failed_checks != rhs->failed_checks) {
    return false;
  }
  // designation_changed
  if (lhs->designation_changed != rhs->designation_changed) {
    return false;
  }
  // ambiguity_margin
  if (lhs->ambiguity_margin != rhs->ambiguity_margin) {
    return false;
  }
  // trail_offset
  if (lhs->trail_offset != rhs->trail_offset) {
    return false;
  }
  // size_residual
  if (lhs->size_residual != rhs->size_residual) {
    return false;
  }
  // consecutive_valid
  if (lhs->consecutive_valid != rhs->consecutive_valid) {
    return false;
  }
  // consecutive_invalid
  if (lhs->consecutive_invalid != rhs->consecutive_invalid) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__LeaderDesignation__copy(
  const av_msgs__msg__LeaderDesignation * input,
  av_msgs__msg__LeaderDesignation * output)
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
  // counter
  output->counter = input->counter;
  // track_id
  output->track_id = input->track_id;
  // track_created
  if (!builtin_interfaces__msg__Time__copy(
      &(input->track_created), &(output->track_created)))
  {
    return false;
  }
  // designated_at
  if (!builtin_interfaces__msg__Time__copy(
      &(input->designated_at), &(output->designated_at)))
  {
    return false;
  }
  // operator_id
  if (!rosidl_runtime_c__String__copy(
      &(input->operator_id), &(output->operator_id)))
  {
    return false;
  }
  // lock
  if (!av_msgs__msg__LeaderLock__copy(
      &(input->lock), &(output->lock)))
  {
    return false;
  }
  // failed_checks
  output->failed_checks = input->failed_checks;
  // designation_changed
  output->designation_changed = input->designation_changed;
  // ambiguity_margin
  output->ambiguity_margin = input->ambiguity_margin;
  // trail_offset
  output->trail_offset = input->trail_offset;
  // size_residual
  output->size_residual = input->size_residual;
  // consecutive_valid
  output->consecutive_valid = input->consecutive_valid;
  // consecutive_invalid
  output->consecutive_invalid = input->consecutive_invalid;
  return true;
}

av_msgs__msg__LeaderDesignation *
av_msgs__msg__LeaderDesignation__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderDesignation * msg = (av_msgs__msg__LeaderDesignation *)allocator.allocate(sizeof(av_msgs__msg__LeaderDesignation), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__LeaderDesignation));
  bool success = av_msgs__msg__LeaderDesignation__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__LeaderDesignation__destroy(av_msgs__msg__LeaderDesignation * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__LeaderDesignation__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__LeaderDesignation__Sequence__init(av_msgs__msg__LeaderDesignation__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderDesignation * data = NULL;

  if (size) {
    data = (av_msgs__msg__LeaderDesignation *)allocator.zero_allocate(size, sizeof(av_msgs__msg__LeaderDesignation), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__LeaderDesignation__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__LeaderDesignation__fini(&data[i - 1]);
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
av_msgs__msg__LeaderDesignation__Sequence__fini(av_msgs__msg__LeaderDesignation__Sequence * array)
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
      av_msgs__msg__LeaderDesignation__fini(&array->data[i]);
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

av_msgs__msg__LeaderDesignation__Sequence *
av_msgs__msg__LeaderDesignation__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderDesignation__Sequence * array = (av_msgs__msg__LeaderDesignation__Sequence *)allocator.allocate(sizeof(av_msgs__msg__LeaderDesignation__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__LeaderDesignation__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__LeaderDesignation__Sequence__destroy(av_msgs__msg__LeaderDesignation__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__LeaderDesignation__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__LeaderDesignation__Sequence__are_equal(const av_msgs__msg__LeaderDesignation__Sequence * lhs, const av_msgs__msg__LeaderDesignation__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__LeaderDesignation__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__LeaderDesignation__Sequence__copy(
  const av_msgs__msg__LeaderDesignation__Sequence * input,
  av_msgs__msg__LeaderDesignation__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__LeaderDesignation);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__LeaderDesignation * data =
      (av_msgs__msg__LeaderDesignation *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__LeaderDesignation__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__LeaderDesignation__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__LeaderDesignation__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
