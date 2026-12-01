// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/CommandLimits.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/command_limits__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
av_msgs__msg__CommandLimits__init(av_msgs__msg__CommandLimits * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__CommandLimits__fini(msg);
    return false;
  }
  // counter
  // max_speed
  // max_accel
  // min_accel
  // max_lat_accel
  // max_steer_angle
  // max_steer_rate
  // lateral_authority
  // longitudinal_authority
  return true;
}

void
av_msgs__msg__CommandLimits__fini(av_msgs__msg__CommandLimits * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // counter
  // max_speed
  // max_accel
  // min_accel
  // max_lat_accel
  // max_steer_angle
  // max_steer_rate
  // lateral_authority
  // longitudinal_authority
}

bool
av_msgs__msg__CommandLimits__are_equal(const av_msgs__msg__CommandLimits * lhs, const av_msgs__msg__CommandLimits * rhs)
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
  // max_speed
  if (lhs->max_speed != rhs->max_speed) {
    return false;
  }
  // max_accel
  if (lhs->max_accel != rhs->max_accel) {
    return false;
  }
  // min_accel
  if (lhs->min_accel != rhs->min_accel) {
    return false;
  }
  // max_lat_accel
  if (lhs->max_lat_accel != rhs->max_lat_accel) {
    return false;
  }
  // max_steer_angle
  if (lhs->max_steer_angle != rhs->max_steer_angle) {
    return false;
  }
  // max_steer_rate
  if (lhs->max_steer_rate != rhs->max_steer_rate) {
    return false;
  }
  // lateral_authority
  if (lhs->lateral_authority != rhs->lateral_authority) {
    return false;
  }
  // longitudinal_authority
  if (lhs->longitudinal_authority != rhs->longitudinal_authority) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__CommandLimits__copy(
  const av_msgs__msg__CommandLimits * input,
  av_msgs__msg__CommandLimits * output)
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
  // max_speed
  output->max_speed = input->max_speed;
  // max_accel
  output->max_accel = input->max_accel;
  // min_accel
  output->min_accel = input->min_accel;
  // max_lat_accel
  output->max_lat_accel = input->max_lat_accel;
  // max_steer_angle
  output->max_steer_angle = input->max_steer_angle;
  // max_steer_rate
  output->max_steer_rate = input->max_steer_rate;
  // lateral_authority
  output->lateral_authority = input->lateral_authority;
  // longitudinal_authority
  output->longitudinal_authority = input->longitudinal_authority;
  return true;
}

av_msgs__msg__CommandLimits *
av_msgs__msg__CommandLimits__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__CommandLimits * msg = (av_msgs__msg__CommandLimits *)allocator.allocate(sizeof(av_msgs__msg__CommandLimits), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__CommandLimits));
  bool success = av_msgs__msg__CommandLimits__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__CommandLimits__destroy(av_msgs__msg__CommandLimits * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__CommandLimits__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__CommandLimits__Sequence__init(av_msgs__msg__CommandLimits__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__CommandLimits * data = NULL;

  if (size) {
    data = (av_msgs__msg__CommandLimits *)allocator.zero_allocate(size, sizeof(av_msgs__msg__CommandLimits), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__CommandLimits__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__CommandLimits__fini(&data[i - 1]);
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
av_msgs__msg__CommandLimits__Sequence__fini(av_msgs__msg__CommandLimits__Sequence * array)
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
      av_msgs__msg__CommandLimits__fini(&array->data[i]);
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

av_msgs__msg__CommandLimits__Sequence *
av_msgs__msg__CommandLimits__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__CommandLimits__Sequence * array = (av_msgs__msg__CommandLimits__Sequence *)allocator.allocate(sizeof(av_msgs__msg__CommandLimits__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__CommandLimits__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__CommandLimits__Sequence__destroy(av_msgs__msg__CommandLimits__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__CommandLimits__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__CommandLimits__Sequence__are_equal(const av_msgs__msg__CommandLimits__Sequence * lhs, const av_msgs__msg__CommandLimits__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__CommandLimits__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__CommandLimits__Sequence__copy(
  const av_msgs__msg__CommandLimits__Sequence * input,
  av_msgs__msg__CommandLimits__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__CommandLimits);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__CommandLimits * data =
      (av_msgs__msg__CommandLimits *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__CommandLimits__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__CommandLimits__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__CommandLimits__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
