// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/SystemState.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/system_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `reason`
#include "av_msgs/msg/detail/reason__functions.h"
// Member `state_entered`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `faults`
#include "av_msgs/msg/detail/system_fault__functions.h"

bool
av_msgs__msg__SystemState__init(av_msgs__msg__SystemState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__SystemState__fini(msg);
    return false;
  }
  // counter
  // state
  // reason
  if (!av_msgs__msg__Reason__init(&msg->reason)) {
    av_msgs__msg__SystemState__fini(msg);
    return false;
  }
  // state_entered
  if (!builtin_interfaces__msg__Time__init(&msg->state_entered)) {
    av_msgs__msg__SystemState__fini(msg);
    return false;
  }
  // faults
  if (!av_msgs__msg__SystemFault__init(&msg->faults)) {
    av_msgs__msg__SystemState__fini(msg);
    return false;
  }
  // latched
  return true;
}

void
av_msgs__msg__SystemState__fini(av_msgs__msg__SystemState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // counter
  // state
  // reason
  av_msgs__msg__Reason__fini(&msg->reason);
  // state_entered
  builtin_interfaces__msg__Time__fini(&msg->state_entered);
  // faults
  av_msgs__msg__SystemFault__fini(&msg->faults);
  // latched
}

bool
av_msgs__msg__SystemState__are_equal(const av_msgs__msg__SystemState * lhs, const av_msgs__msg__SystemState * rhs)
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
  // state
  if (lhs->state != rhs->state) {
    return false;
  }
  // reason
  if (!av_msgs__msg__Reason__are_equal(
      &(lhs->reason), &(rhs->reason)))
  {
    return false;
  }
  // state_entered
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->state_entered), &(rhs->state_entered)))
  {
    return false;
  }
  // faults
  if (!av_msgs__msg__SystemFault__are_equal(
      &(lhs->faults), &(rhs->faults)))
  {
    return false;
  }
  // latched
  if (lhs->latched != rhs->latched) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__SystemState__copy(
  const av_msgs__msg__SystemState * input,
  av_msgs__msg__SystemState * output)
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
  // state
  output->state = input->state;
  // reason
  if (!av_msgs__msg__Reason__copy(
      &(input->reason), &(output->reason)))
  {
    return false;
  }
  // state_entered
  if (!builtin_interfaces__msg__Time__copy(
      &(input->state_entered), &(output->state_entered)))
  {
    return false;
  }
  // faults
  if (!av_msgs__msg__SystemFault__copy(
      &(input->faults), &(output->faults)))
  {
    return false;
  }
  // latched
  output->latched = input->latched;
  return true;
}

av_msgs__msg__SystemState *
av_msgs__msg__SystemState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SystemState * msg = (av_msgs__msg__SystemState *)allocator.allocate(sizeof(av_msgs__msg__SystemState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__SystemState));
  bool success = av_msgs__msg__SystemState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__SystemState__destroy(av_msgs__msg__SystemState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__SystemState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__SystemState__Sequence__init(av_msgs__msg__SystemState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SystemState * data = NULL;

  if (size) {
    data = (av_msgs__msg__SystemState *)allocator.zero_allocate(size, sizeof(av_msgs__msg__SystemState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__SystemState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__SystemState__fini(&data[i - 1]);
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
av_msgs__msg__SystemState__Sequence__fini(av_msgs__msg__SystemState__Sequence * array)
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
      av_msgs__msg__SystemState__fini(&array->data[i]);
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

av_msgs__msg__SystemState__Sequence *
av_msgs__msg__SystemState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__SystemState__Sequence * array = (av_msgs__msg__SystemState__Sequence *)allocator.allocate(sizeof(av_msgs__msg__SystemState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__SystemState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__SystemState__Sequence__destroy(av_msgs__msg__SystemState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__SystemState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__SystemState__Sequence__are_equal(const av_msgs__msg__SystemState__Sequence * lhs, const av_msgs__msg__SystemState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__SystemState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__SystemState__Sequence__copy(
  const av_msgs__msg__SystemState__Sequence * input,
  av_msgs__msg__SystemState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__SystemState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__SystemState * data =
      (av_msgs__msg__SystemState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__SystemState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__SystemState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__SystemState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
