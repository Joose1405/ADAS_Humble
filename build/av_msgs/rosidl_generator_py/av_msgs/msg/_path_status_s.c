// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/PathStatus.idl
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
#include "av_msgs/msg/detail/path_status__struct.h"
#include "av_msgs/msg/detail/path_status__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__path_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[36];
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
    assert(strncmp("av_msgs.msg._path_status.PathStatus", full_classname_dest, 35) == 0);
  }
  av_msgs__msg__PathStatus * ros_message = _ros_message;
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
  {  // path_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "path_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->path_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // status
    PyObject * field = PyObject_GetAttrString(_pymsg, "status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->status = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // reason_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "reason_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->reason_code = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // leader_data_age
    PyObject * field = PyObject_GetAttrString(_pymsg, "leader_data_age");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->leader_data_age = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // path_length
    PyObject * field = PyObject_GetAttrString(_pymsg, "path_length");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->path_length = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // required_stop_distance
    PyObject * field = PyObject_GetAttrString(_pymsg, "required_stop_distance");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->required_stop_distance = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // stop_distance_satisfied
    PyObject * field = PyObject_GetAttrString(_pymsg, "stop_distance_satisfied");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->stop_distance_satisfied = (Py_True == field);
    Py_DECREF(field);
  }
  {  // solve_time
    PyObject * field = PyObject_GetAttrString(_pymsg, "solve_time");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->solve_time = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_curvature
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_curvature");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_curvature = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_clearance
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_clearance");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_clearance = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // consecutive_failures
    PyObject * field = PyObject_GetAttrString(_pymsg, "consecutive_failures");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->consecutive_failures = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__path_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of PathStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._path_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "PathStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__PathStatus * ros_message = (av_msgs__msg__PathStatus *)raw_ros_message;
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
  {  // path_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->path_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "path_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reason_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->reason_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "reason_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // leader_data_age
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->leader_data_age);
    {
      int rc = PyObject_SetAttrString(_pymessage, "leader_data_age", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // path_length
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->path_length);
    {
      int rc = PyObject_SetAttrString(_pymessage, "path_length", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // required_stop_distance
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->required_stop_distance);
    {
      int rc = PyObject_SetAttrString(_pymessage, "required_stop_distance", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // stop_distance_satisfied
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->stop_distance_satisfied ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "stop_distance_satisfied", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // solve_time
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->solve_time);
    {
      int rc = PyObject_SetAttrString(_pymessage, "solve_time", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_curvature
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_curvature);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_curvature", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_clearance
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_clearance);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_clearance", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // consecutive_failures
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->consecutive_failures);
    {
      int rc = PyObject_SetAttrString(_pymessage, "consecutive_failures", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
