# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/TakeoverRequest.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TakeoverRequest(type):
    """Metaclass of message 'TakeoverRequest'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'URGENCY_NONE': 0,
        'URGENCY_ADVISORY': 1,
        'URGENCY_REQUESTED': 2,
        'URGENCY_IMMEDIATE': 3,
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
                'av_msgs.msg.TakeoverRequest')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__takeover_request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__takeover_request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__takeover_request
            cls._TYPE_SUPPORT = module.type_support_msg__msg__takeover_request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__takeover_request

            from av_msgs.msg import Reason
            if Reason.__class__._TYPE_SUPPORT is None:
                Reason.__class__.__import_type_support__()

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'URGENCY_NONE': cls.__constants['URGENCY_NONE'],
            'URGENCY_ADVISORY': cls.__constants['URGENCY_ADVISORY'],
            'URGENCY_REQUESTED': cls.__constants['URGENCY_REQUESTED'],
            'URGENCY_IMMEDIATE': cls.__constants['URGENCY_IMMEDIATE'],
        }

    @property
    def URGENCY_NONE(self):
        """Message constant 'URGENCY_NONE'."""
        return Metaclass_TakeoverRequest.__constants['URGENCY_NONE']

    @property
    def URGENCY_ADVISORY(self):
        """Message constant 'URGENCY_ADVISORY'."""
        return Metaclass_TakeoverRequest.__constants['URGENCY_ADVISORY']

    @property
    def URGENCY_REQUESTED(self):
        """Message constant 'URGENCY_REQUESTED'."""
        return Metaclass_TakeoverRequest.__constants['URGENCY_REQUESTED']

    @property
    def URGENCY_IMMEDIATE(self):
        """Message constant 'URGENCY_IMMEDIATE'."""
        return Metaclass_TakeoverRequest.__constants['URGENCY_IMMEDIATE']


class TakeoverRequest(metaclass=Metaclass_TakeoverRequest):
    """
    Message class 'TakeoverRequest'.

    Constants:
      URGENCY_NONE
      URGENCY_ADVISORY
      URGENCY_REQUESTED
      URGENCY_IMMEDIATE
    """

    __slots__ = [
        '_header',
        '_active',
        '_urgency',
        '_reason',
        '_deadline',
        '_time_remaining',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'active': 'boolean',
        'urgency': 'uint8',
        'reason': 'av_msgs/Reason',
        'deadline': 'builtin_interfaces/Time',
        'time_remaining': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'Reason'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.active = kwargs.get('active', bool())
        self.urgency = kwargs.get('urgency', int())
        from av_msgs.msg import Reason
        self.reason = kwargs.get('reason', Reason())
        from builtin_interfaces.msg import Time
        self.deadline = kwargs.get('deadline', Time())
        self.time_remaining = kwargs.get('time_remaining', float())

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
        if self.active != other.active:
            return False
        if self.urgency != other.urgency:
            return False
        if self.reason != other.reason:
            return False
        if self.deadline != other.deadline:
            return False
        if self.time_remaining != other.time_remaining:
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
    def active(self):
        """Message field 'active'."""
        return self._active

    @active.setter
    def active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'active' field must be of type 'bool'"
        self._active = value

    @builtins.property
    def urgency(self):
        """Message field 'urgency'."""
        return self._urgency

    @urgency.setter
    def urgency(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'urgency' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'urgency' field must be an unsigned integer in [0, 255]"
        self._urgency = value

    @builtins.property
    def reason(self):
        """Message field 'reason'."""
        return self._reason

    @reason.setter
    def reason(self, value):
        if __debug__:
            from av_msgs.msg import Reason
            assert \
                isinstance(value, Reason), \
                "The 'reason' field must be a sub message of type 'Reason'"
        self._reason = value

    @builtins.property
    def deadline(self):
        """Message field 'deadline'."""
        return self._deadline

    @deadline.setter
    def deadline(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'deadline' field must be a sub message of type 'Time'"
        self._deadline = value

    @builtins.property
    def time_remaining(self):
        """Message field 'time_remaining'."""
        return self._time_remaining

    @time_remaining.setter
    def time_remaining(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'time_remaining' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'time_remaining' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._time_remaining = value
