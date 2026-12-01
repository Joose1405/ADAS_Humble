// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/SpeedLimitPoint.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/speed_limit_point__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
av_msgs__msg__SpeedLimitPoint__init(av_msgs__msg__SpeedLimitPoint * msg)
{
  if (!msg) {
    return false;
  }
  // s
  // v_max
  // s_binding
  // kappa_binding
  return true;
}

void
av_msgs__msg__SpeedLimitPoint__fini(av_msgs__msg__SpeedLimitPoint * msg)
{
  if (!msg) {
    return;
  }
  // s
  // v_max
  // s_binding
  // kappa_binding
}

bool
av_msgs__msg__SpeedLimitPoint__are_equal(const av_msgs__msg__SpeedLimitPoint * lhs, const av_msgs__msg__SpeedLimitPoint * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // s
  if (lhs->s != rhs->s) {
    return false;
  }
  // v_max
  if (lhs->v_max != rhs->v_max) {
    return false;
  }
  // s_binding
  if (lhs->s_binding != rhs->s_binding) {
    return false;
  }
  // kappa_binding
  if (lhs->kappa_binding != rhs->kappa_binding) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__SpeedLimitPoint__copy(
  const av_msgs__msg__SpeedLimitPoint * input,
  av_msgs__msg__SpeedLimitPoint * output)
{
  if (!input || !output) {
    return false;
  }
  // s
  output->s = input->s;
  // v_max
  output->v_max = input->v_max;
  // s_binding
  output->s_binding = input->s_binding;
  // kappa_binding
  output->kappa_binding = input->kappa_binding;
  return true;
}

av_msgs__msg__SpeedLimitPoint *
av_msgs__msg__SpeedLimitPoint__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SpeedLimitPoint * msg = (av_msgs__msg__SpeedLimitPoint *)allocator.allocate(sizeof(av_msgs__msg__SpeedLimitPoint), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__SpeedLimitPoint));
  bool success = av_msgs__msg__SpeedLimitPoint__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__SpeedLimitPoint__destroy(av_msgs__msg__SpeedLimitPoint * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__SpeedLimitPoint__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__SpeedLimitPoint__Sequence__init(av_msgs__msg__SpeedLimitPoint__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SpeedLimitPoint * data = NULL;

  if (size) {
    data = (av_msgs__msg__SpeedLimitPoint *)allocator.zero_allocate(size, sizeof(av_msgs__msg__SpeedLimitPoint), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__SpeedLimitPoint__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__SpeedLimitPoint__fini(&data[i - 1]);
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
av_msgs__msg__SpeedLimitPoint__Sequence__fini(av_msgs__msg__SpeedLimitPoint__Sequence * array)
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
      av_msgs__msg__SpeedLimitPoint__fini(&array->data[i]);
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

av_msgs__msg__SpeedLimitPoint__Sequence *
av_msgs__msg__SpeedLimitPoint__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SpeedLimitPoint__Sequence * array = (av_msgs__msg__SpeedLimitPoint__Sequence *)allocator.allocate(sizeof(av_msgs__msg__SpeedLimitPoint__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__SpeedLimitPoint__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__SpeedLimitPoint__Sequence__destroy(av_msgs__msg__SpeedLimitPoint__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__SpeedLimitPoint__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__SpeedLimitPoint__Sequence__are_equal(const av_msgs__msg__SpeedLimitPoint__Sequence * lhs, const av_msgs__msg__SpeedLimitPoint__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__SpeedLimitPoint__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__SpeedLimitPoint__Sequence__copy(
  const av_msgs__msg__SpeedLimitPoint__Sequence * input,
  av_msgs__msg__SpeedLimitPoint__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__SpeedLimitPoint);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__SpeedLimitPoint * data =
      (av_msgs__msg__SpeedLimitPoint *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__SpeedLimitPoint__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__SpeedLimitPoint__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__SpeedLimitPoint__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
