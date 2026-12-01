# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/ReferencePath.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ReferencePath(type):
    """Metaclass of message 'ReferencePath'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('av_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'av_msgs.msg.ReferencePath')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__reference_path
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__reference_path
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__reference_path
            cls._TYPE_SUPPORT = module.type_support_msg__msg__reference_path
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__reference_path

            from av_msgs.msg import ReferencePoint
            if ReferencePoint.__class__._TYPE_SUPPORT is None:
                ReferencePoint.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ReferencePath(metaclass=Metaclass_ReferencePath):
    """Message class 'ReferencePath'."""

    __slots__ = [
        '_header',
        '_path_id',
        '_points',
        '_ds',
        '_feasible',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'path_id': 'uint32',
        'points': 'sequence<av_msgs/ReferencePoint>',
        'ds': 'float',
        'feasible': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'ReferencePoint')),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.path_id = kwargs.get('path_id', int())
        self.points = kwargs.get('points', [])
        self.ds = kwargs.get('ds', float())
        self.feasible = kwargs.get('feasible', bool())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.path_id != other.path_id:
            return False
        if self.points != other.points:
            return False
        if self.ds != other.ds:
            return False
        if self.feasible != other.feasible:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def path_id(self):
        """Message field 'path_id'."""
        return self._path_id

    @path_id.setter
    def path_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'path_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'path_id' field must be an unsigned integer in [0, 4294967295]"
        self._path_id = value

    @builtins.property
    def points(self):
        """Message field 'points'."""
        return self._points

    @points.setter
    def points(self, value):
        if __debug__:
            from av_msgs.msg import ReferencePoint
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, ReferencePoint) for v in value) and
                 True), \
                "The 'points' field must be a set or sequence and each value of type 'ReferencePoint'"
        self._points = value

    @builtins.property
    def ds(self):
        """Message field 'ds'."""
        return self._ds

    @ds.setter
    def ds(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ds' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ds' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ds = value

    @builtins.property
    def feasible(self):
        """Message field 'feasible'."""
        return self._feasible

    @feasible.setter
    def feasible(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'feasible' field must be of type 'bool'"
        self._feasible = value
