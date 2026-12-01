// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/LeaderCandidate.idl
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
#include "av_msgs/msg/detail/leader_candidate__struct.h"
#include "av_msgs/msg/detail/leader_candidate__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__leader_candidate__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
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
    assert(strncmp("av_msgs.msg._leader_candidate.LeaderCandidate", full_classname_dest, 45) == 0);
  }
  av_msgs__msg__LeaderCandidate * ros_message = _ros_message;
  {  // track_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "track_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->track_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // gate_result
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_result");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->gate_result = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // score
    PyObject * field = PyObject_GetAttrString(_pymsg, "score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->score = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // p_in_path
    PyObject * field = PyObject_GetAttrString(_pymsg, "p_in_path");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->p_in_path = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // detection_confidence
    PyObject * field = PyObject_GetAttrString(_pymsg, "detection_confidence");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->detection_confidence = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // tracking_confidence
    PyObject * field = PyObject_GetAttrString(_pymsg, "tracking_confidence");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->tracking_confidence = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // range
    PyObject * field = PyObject_GetAttrString(_pymsg, "range");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->range = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // lateral_offset
    PyObject * field = PyObject_GetAttrString(_pymsg, "lateral_offset");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->lateral_offset = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // d_perp
    PyObject * field = PyObject_GetAttrString(_pymsg, "d_perp");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->d_perp = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__leader_candidate__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of LeaderCandidate */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._leader_candidate");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "LeaderCandidate");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__LeaderCandidate * ros_message = (av_msgs__msg__LeaderCandidate *)raw_ros_message;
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
  {  // gate_result
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->gate_result);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_result", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // p_in_path
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->p_in_path);
    {
      int rc = PyObject_SetAttrString(_pymessage, "p_in_path", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // detection_confidence
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->detection_confidence);
    {
      int rc = PyObject_SetAttrString(_pymessage, "detection_confidence", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // tracking_confidence
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->tracking_confidence);
    {
      int rc = PyObject_SetAttrString(_pymessage, "tracking_confidence", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // range
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->range);
    {
      int rc = PyObject_SetAttrString(_pymessage, "range", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lateral_offset
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->lateral_offset);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lateral_offset", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // d_perp
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->d_perp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "d_perp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
