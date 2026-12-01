// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/ControlCommand.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/control_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
av_msgs__msg__ControlCommand__init(av_msgs__msg__ControlCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__ControlCommand__fini(msg);
    return false;
  }
  // pc_stamp_ns
  // counter
  // control_mode
  // lateral_active
  // steering_angle
  // steering_rate
  // target_velocity
  // target_accel
  return true;
}

void
av_msgs__msg__ControlCommand__fini(av_msgs__msg__ControlCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // pc_stamp_ns
  // counter
  // control_mode
  // lateral_active
  // steering_angle
  // steering_rate
  // target_velocity
  // target_accel
}

bool
av_msgs__msg__ControlCommand__are_equal(const av_msgs__msg__ControlCommand * lhs, const av_msgs__msg__ControlCommand * rhs)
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
  // pc_stamp_ns
  if (lhs->pc_stamp_ns != rhs->pc_stamp_ns) {
    return false;
  }
  // counter
  if (lhs->counter != rhs->counter) {
    return false;
  }
  // control_mode
  if (lhs->control_mode != rhs->control_mode) {
    return false;
  }
  // lateral_active
  if (lhs->lateral_active != rhs->lateral_active) {
    return false;
  }
  // steering_angle
  if (lhs->steering_angle != rhs->steering_angle) {
    return false;
  }
  // steering_rate
  if (lhs->steering_rate != rhs->steering_rate) {
    return false;
  }
  // target_velocity
  if (lhs->target_velocity != rhs->target_velocity) {
    return false;
  }
  // target_accel
  if (lhs->target_accel != rhs->target_accel) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__ControlCommand__copy(
  const av_msgs__msg__ControlCommand * input,
  av_msgs__msg__ControlCommand * output)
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
  // pc_stamp_ns
  output->pc_stamp_ns = input->pc_stamp_ns;
  // counter
  output->counter = input->counter;
  // control_mode
  output->control_mode = input->control_mode;
  // lateral_active
  output->lateral_active = input->lateral_active;
  // steering_angle
  output->steering_angle = input->steering_angle;
  // steering_rate
  output->steering_rate = input->steering_rate;
  // target_velocity
  output->target_velocity = input->target_velocity;
  // target_accel
  output->target_accel = input->target_accel;
  return true;
}

av_msgs__msg__ControlCommand *
av_msgs__msg__ControlCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__ControlCommand * msg = (av_msgs__msg__ControlCommand *)allocator.allocate(sizeof(av_msgs__msg__ControlCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__ControlCommand));
  bool success = av_msgs__msg__ControlCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__ControlCommand__destroy(av_msgs__msg__ControlCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__ControlCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__ControlCommand__Sequence__init(av_msgs__msg__ControlCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__ControlCommand * data = NULL;

  if (size) {
    data = (av_msgs__msg__ControlCommand *)allocator.zero_allocate(size, sizeof(av_msgs__msg__ControlCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__ControlCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__ControlCommand__fini(&data[i - 1]);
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
av_msgs__msg__ControlCommand__Sequence__fini(av_msgs__msg__ControlCommand__Sequence * array)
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
      av_msgs__msg__ControlCommand__fini(&array->data[i]);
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

av_msgs__msg__ControlCommand__Sequence *
av_msgs__msg__ControlCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__ControlCommand__Sequence * array = (av_msgs__msg__ControlCommand__Sequence *)allocator.allocate(sizeof(av_msgs__msg__ControlCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__ControlCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__ControlCommand__Sequence__destroy(av_msgs__msg__ControlCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__ControlCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__ControlCommand__Sequence__are_equal(const av_msgs__msg__ControlCommand__Sequence * lhs, const av_msgs__msg__ControlCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__ControlCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__ControlCommand__Sequence__copy(
  const av_msgs__msg__ControlCommand__Sequence * input,
  av_msgs__msg__ControlCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__ControlCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__ControlCommand * data =
      (av_msgs__msg__ControlCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__ControlCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__ControlCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__ControlCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
