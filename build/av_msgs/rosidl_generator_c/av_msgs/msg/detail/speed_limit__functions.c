// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/SpeedLimit.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/speed_limit__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `s_ego_stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `points`
#include "av_msgs/msg/detail/speed_limit_point__functions.h"

bool
av_msgs__msg__SpeedLimit__init(av_msgs__msg__SpeedLimit * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__SpeedLimit__fini(msg);
    return false;
  }
  // path_id
  // s_ego_stamp
  if (!builtin_interfaces__msg__Time__init(&msg->s_ego_stamp)) {
    av_msgs__msg__SpeedLimit__fini(msg);
    return false;
  }
  // s_ego
  // points
  if (!av_msgs__msg__SpeedLimitPoint__Sequence__init(&msg->points, 0)) {
    av_msgs__msg__SpeedLimit__fini(msg);
    return false;
  }
  // v_cap
  // terminal_speed
  // terminal_source
  // decel_limit
  // status
  return true;
}

void
av_msgs__msg__SpeedLimit__fini(av_msgs__msg__SpeedLimit * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // path_id
  // s_ego_stamp
  builtin_interfaces__msg__Time__fini(&msg->s_ego_stamp);
  // s_ego
  // points
  av_msgs__msg__SpeedLimitPoint__Sequence__fini(&msg->points);
  // v_cap
  // terminal_speed
  // terminal_source
  // decel_limit
  // status
}

bool
av_msgs__msg__SpeedLimit__are_equal(const av_msgs__msg__SpeedLimit * lhs, const av_msgs__msg__SpeedLimit * rhs)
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
  // s_ego_stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->s_ego_stamp), &(rhs->s_ego_stamp)))
  {
    return false;
  }
  // s_ego
  if (lhs->s_ego != rhs->s_ego) {
    return false;
  }
  // points
  if (!av_msgs__msg__SpeedLimitPoint__Sequence__are_equal(
      &(lhs->points), &(rhs->points)))
  {
    return false;
  }
  // v_cap
  if (lhs->v_cap != rhs->v_cap) {
    return false;
  }
  // terminal_speed
  if (lhs->terminal_speed != rhs->terminal_speed) {
    return false;
  }
  // terminal_source
  if (lhs->terminal_source != rhs->terminal_source) {
    return false;
  }
  // decel_limit
  if (lhs->decel_limit != rhs->decel_limit) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__SpeedLimit__copy(
  const av_msgs__msg__SpeedLimit * input,
  av_msgs__msg__SpeedLimit * output)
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
  // s_ego_stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->s_ego_stamp), &(output->s_ego_stamp)))
  {
    return false;
  }
  // s_ego
  output->s_ego = input->s_ego;
  // points
  if (!av_msgs__msg__SpeedLimitPoint__Sequence__copy(
      &(input->points), &(output->points)))
  {
    return false;
  }
  // v_cap
  output->v_cap = input->v_cap;
  // terminal_speed
  output->terminal_speed = input->terminal_speed;
  // terminal_source
  output->terminal_source = input->terminal_source;
  // decel_limit
  output->decel_limit = input->decel_limit;
  // status
  output->status = input->status;
  return true;
}

av_msgs__msg__SpeedLimit *
av_msgs__msg__SpeedLimit__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SpeedLimit * msg = (av_msgs__msg__SpeedLimit *)allocator.allocate(sizeof(av_msgs__msg__SpeedLimit), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__SpeedLimit));
  bool success = av_msgs__msg__SpeedLimit__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__SpeedLimit__destroy(av_msgs__msg__SpeedLimit * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__SpeedLimit__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__SpeedLimit__Sequence__init(av_msgs__msg__SpeedLimit__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SpeedLimit * data = NULL;

  if (size) {
    data = (av_msgs__msg__SpeedLimit *)allocator.zero_allocate(size, sizeof(av_msgs__msg__SpeedLimit), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__SpeedLimit__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__SpeedLimit__fini(&data[i - 1]);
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
av_msgs__msg__SpeedLimit__Sequence__fini(av_msgs__msg__SpeedLimit__Sequence * array)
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
      av_msgs__msg__SpeedLimit__fini(&array->data[i]);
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

av_msgs__msg__SpeedLimit__Sequence *
av_msgs__msg__SpeedLimit__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SpeedLimit__Sequence * array = (av_msgs__msg__SpeedLimit__Sequence *)allocator.allocate(sizeof(av_msgs__msg__SpeedLimit__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__SpeedLimit__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__SpeedLimit__Sequence__destroy(av_msgs__msg__SpeedLimit__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__SpeedLimit__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__SpeedLimit__Sequence__are_equal(const av_msgs__msg__SpeedLimit__Sequence * lhs, const av_msgs__msg__SpeedLimit__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__SpeedLimit__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__SpeedLimit__Sequence__copy(
  const av_msgs__msg__SpeedLimit__Sequence * input,
  av_msgs__msg__SpeedLimit__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__SpeedLimit);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__SpeedLimit * data =
      (av_msgs__msg__SpeedLimit *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__SpeedLimit__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__SpeedLimit__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__SpeedLimit__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
