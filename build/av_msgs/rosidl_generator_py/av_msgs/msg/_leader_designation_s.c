// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/LeaderDesignation.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "av_msgs/msg/detail/leader_designation__struct.h"
#include "av_msgs/msg/detail/leader_designation__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);
bool av_msgs__msg__leader_lock__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * av_msgs__msg__leader_lock__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__leader_designation__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[50];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("av_msgs.msg._leader_designation.LeaderDesignation", full_classname_dest, 49) == 0);
  }
  av_msgs__msg__LeaderDesignation * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // counter
    PyObject * field = PyObject_GetAttrString(_pymsg, "counter");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->counter = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // track_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "track_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->track_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // track_created
    PyObject * field = PyObject_GetAttrString(_pymsg, "track_created");
    if (!field) {
      return false;
    }
    if (!builtin_interfaces__msg__time__convert_from_py(field, &ros_message->track_created)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // designated_at
    PyObject * field = PyObject_GetAttrString(_pymsg, "designated_at");
    if (!field) {
      return false;
    }
    if (!builtin_interfaces__msg__time__convert_from_py(field, &ros_message->designated_at)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // operator_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "operator_id");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->operator_id, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // lock
    PyObject * field = PyObject_GetAttrString(_pymsg, "lock");
    if (!field) {
      return false;
    }
    if (!av_msgs__msg__leader_lock__convert_from_py(field, &ros_message->lock)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // failed_checks
    PyObject * field = PyObject_GetAttrString(_pymsg, "failed_checks");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->failed_checks = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // designation_changed
    PyObject * field = PyObject_GetAttrString(_pymsg, "designation_changed");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->designation_changed = (Py_True == field);
    Py_DECREF(field);
  }
  {  // ambiguity_margin
    PyObject * field = PyObject_GetAttrString(_pymsg, "ambiguity_margin");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->ambiguity_margin = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // trail_offset
    PyObject * field = PyObject_GetAttrString(_pymsg, "trail_offset");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->trail_offset = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // size_residual
    PyObject * field = PyObject_GetAttrString(_pymsg, "size_residual");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->size_residual = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // consecutive_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "consecutive_valid");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->consecutive_valid = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // consecutive_invalid
    PyObject * field = PyObject_GetAttrString(_pymsg, "consecutive_invalid");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->consecutive_invalid = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__leader_designation__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of LeaderDesignation */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._leader_designation");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "LeaderDesignation");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__LeaderDesignation * ros_message = (av_msgs__msg__LeaderDesignation *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // counter
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->counter);
    {
      int rc = PyObject_SetAttrString(_pymessage, "counter", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // track_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->track_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "track_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // track_created
    PyObject * field = NULL;
    field = builtin_interfaces__msg__time__convert_to_py(&ros_message->track_created);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "track_created", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // designated_at
    PyObject * field = NULL;
    field = builtin_interfaces__msg__time__convert_to_py(&ros_message->designated_at);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "designated_at", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // operator_id
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->operator_id.data,
      strlen(ros_message->operator_id.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "operator_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lock
    PyObject * field = NULL;
    field = av_msgs__msg__leader_lock__convert_to_py(&ros_message->lock);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "lock", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // failed_checks
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->failed_checks);
    {
      int rc = PyObject_SetAttrString(_pymessage, "failed_checks", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // designation_changed
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->designation_changed ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "designation_changed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ambiguity_margin
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->ambiguity_margin);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ambiguity_margin", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // trail_offset
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->trail_offset);
    {
      int rc = PyObject_SetAttrString(_pymessage, "trail_offset", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // size_residual
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->size_residual);
    {
      int rc = PyObject_SetAttrString(_pymessage, "size_residual", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // consecutive_valid
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->consecutive_valid);
    {
      int rc = PyObject_SetAttrString(_pymessage, "consecutive_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // consecutive_invalid
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->consecutive_invalid);
    {
      int rc = PyObject_SetAttrString(_pymessage, "consecutive_invalid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
