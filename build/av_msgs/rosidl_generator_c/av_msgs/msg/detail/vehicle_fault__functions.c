// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/VehicleFault.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/vehicle_fault__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
av_msgs__msg__VehicleFault__init(av_msgs__msg__VehicleFault * msg)
{
  if (!msg) {
    return false;
  }
  // mask
  return true;
}

void
av_msgs__msg__VehicleFault__fini(av_msgs__msg__VehicleFault * msg)
{
  if (!msg) {
    return;
  }
  // mask
}

bool
av_msgs__msg__VehicleFault__are_equal(const av_msgs__msg__VehicleFault * lhs, const av_msgs__msg__VehicleFault * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // mask
  if (lhs->mask != rhs->mask) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__VehicleFault__copy(
  const av_msgs__msg__VehicleFault * input,
  av_msgs__msg__VehicleFault * output)
{
  if (!input || !output) {
    return false;
  }
  // mask
  output->mask = input->mask;
  return true;
}

av_msgs__msg__VehicleFault *
av_msgs__msg__VehicleFault__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__VehicleFault * msg = (av_msgs__msg__VehicleFault *)allocator.allocate(sizeof(av_msgs__msg__VehicleFault), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__VehicleFault));
  bool success = av_msgs__msg__VehicleFault__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__VehicleFault__destroy(av_msgs__msg__VehicleFault * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__VehicleFault__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__VehicleFault__Sequence__init(av_msgs__msg__VehicleFault__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__VehicleFault * data = NULL;

  if (size) {
    data = (av_msgs__msg__VehicleFault *)allocator.zero_allocate(size, sizeof(av_msgs__msg__VehicleFault), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__VehicleFault__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__VehicleFault__fini(&data[i - 1]);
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
av_msgs__msg__VehicleFault__Sequence__fini(av_msgs__msg__VehicleFault__Sequence * array)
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
      av_msgs__msg__VehicleFault__fini(&array->data[i]);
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

av_msgs__msg__VehicleFault__Sequence *
av_msgs__msg__VehicleFault__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__VehicleFault__Sequence * array = (av_msgs__msg__VehicleFault__Sequence *)allocator.allocate(sizeof(av_msgs__msg__VehicleFault__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__VehicleFault__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__VehicleFault__Sequence__destroy(av_msgs__msg__VehicleFault__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__VehicleFault__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__VehicleFault__Sequence__are_equal(const av_msgs__msg__VehicleFault__Sequence * lhs, const av_msgs__msg__VehicleFault__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__VehicleFault__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__VehicleFault__Sequence__copy(
  const av_msgs__msg__VehicleFault__Sequence * input,
  av_msgs__msg__VehicleFault__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__VehicleFault);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__VehicleFault * data =
      (av_msgs__msg__VehicleFault *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__VehicleFault__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__VehicleFault__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__VehicleFault__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
