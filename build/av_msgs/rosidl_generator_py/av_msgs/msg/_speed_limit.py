# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/SpeedLimit.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SpeedLimit(type):
    """Metaclass of message 'SpeedLimit'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'TERMINAL_LEADER_AT_HORIZON': 0,
        'TERMINAL_LEADER_CURRENT': 1,
        'TERMINAL_WORST_CASE': 2,
        'TERMINAL_ROUTE_PRIOR': 3,
        'ENVELOPE_VALID': 10,
        'ENVELOPE_STALE': 11,
        'ENVELOPE_DEGRADED': 12,
        'ENVELOPE_INVALID': 13,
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
                'av_msgs.msg.SpeedLimit')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__speed_limit
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__speed_limit
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__speed_limit
            cls._TYPE_SUPPORT = module.type_support_msg__msg__speed_limit
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__speed_limit

            from av_msgs.msg import SpeedLimitPoint
            if SpeedLimitPoint.__class__._TYPE_SUPPORT is None:
                SpeedLimitPoint.__class__.__import_type_support__()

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
            'TERMINAL_LEADER_AT_HORIZON': cls.__constants['TERMINAL_LEADER_AT_HORIZON'],
            'TERMINAL_LEADER_CURRENT': cls.__constants['TERMINAL_LEADER_CURRENT'],
            'TERMINAL_WORST_CASE': cls.__constants['TERMINAL_WORST_CASE'],
            'TERMINAL_ROUTE_PRIOR': cls.__constants['TERMINAL_ROUTE_PRIOR'],
            'ENVELOPE_VALID': cls.__constants['ENVELOPE_VALID'],
            'ENVELOPE_STALE': cls.__constants['ENVELOPE_STALE'],
            'ENVELOPE_DEGRADED': cls.__constants['ENVELOPE_DEGRADED'],
            'ENVELOPE_INVALID': cls.__constants['ENVELOPE_INVALID'],
        }

    @property
    def TERMINAL_LEADER_AT_HORIZON(self):
        """Message constant 'TERMINAL_LEADER_AT_HORIZON'."""
        return Metaclass_SpeedLimit.__constants['TERMINAL_LEADER_AT_HORIZON']

    @property
    def TERMINAL_LEADER_CURRENT(self):
        """Message constant 'TERMINAL_LEADER_CURRENT'."""
        return Metaclass_SpeedLimit.__constants['TERMINAL_LEADER_CURRENT']

    @property
    def TERMINAL_WORST_CASE(self):
        """Message constant 'TERMINAL_WORST_CASE'."""
        return Metaclass_SpeedLimit.__constants['TERMINAL_WORST_CASE']

    @property
    def TERMINAL_ROUTE_PRIOR(self):
        """Message constant 'TERMINAL_ROUTE_PRIOR'."""
        return Metaclass_SpeedLimit.__constants['TERMINAL_ROUTE_PRIOR']

    @property
    def ENVELOPE_VALID(self):
        """Message constant 'ENVELOPE_VALID'."""
        return Metaclass_SpeedLimit.__constants['ENVELOPE_VALID']

    @property
    def ENVELOPE_STALE(self):
        """Message constant 'ENVELOPE_STALE'."""
        return Metaclass_SpeedLimit.__constants['ENVELOPE_STALE']

    @property
    def ENVELOPE_DEGRADED(self):
        """Message constant 'ENVELOPE_DEGRADED'."""
        return Metaclass_SpeedLimit.__constants['ENVELOPE_DEGRADED']

    @property
    def ENVELOPE_INVALID(self):
        """Message constant 'ENVELOPE_INVALID'."""
        return Metaclass_SpeedLimit.__constants['ENVELOPE_INVALID']


class SpeedLimit(metaclass=Metaclass_SpeedLimit):
    """
    Message class 'SpeedLimit'.

    Constants:
      TERMINAL_LEADER_AT_HORIZON
      TERMINAL_LEADER_CURRENT
      TERMINAL_WORST_CASE
      TERMINAL_ROUTE_PRIOR
      ENVELOPE_VALID
      ENVELOPE_STALE
      ENVELOPE_DEGRADED
      ENVELOPE_INVALID
    """

    __slots__ = [
        '_header',
        '_path_id',
        '_s_ego_stamp',
        '_s_ego',
        '_points',
        '_v_cap',
        '_terminal_speed',
        '_terminal_source',
        '_decel_limit',
        '_status',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'path_id': 'uint32',
        's_ego_stamp': 'builtin_interfaces/Time',
        's_ego': 'float',
        'points': 'sequence<av_msgs/SpeedLimitPoint>',
        'v_cap': 'float',
        'terminal_speed': 'float',
        'terminal_source': 'uint8',
        'decel_limit': 'float',
        'status': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'SpeedLimitPoint')),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.path_id = kwargs.get('path_id', int())
        from builtin_interfaces.msg import Time
        self.s_ego_stamp = kwargs.get('s_ego_stamp', Time())
        self.s_ego = kwargs.get('s_ego', float())
        self.points = kwargs.get('points', [])
        self.v_cap = kwargs.get('v_cap', float())
        self.terminal_speed = kwargs.get('terminal_speed', float())
        self.terminal_source = kwargs.get('terminal_source', int())
        self.decel_limit = kwargs.get('decel_limit', float())
        self.status = kwargs.get('status', int())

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
        if self.s_ego_stamp != other.s_ego_stamp:
            return False
        if self.s_ego != other.s_ego:
            return False
        if self.points != other.points:
            return False
        if self.v_cap != other.v_cap:
            return False
        if self.terminal_speed != other.terminal_speed:
            return False
        if self.terminal_source != other.terminal_source:
            return False
        if self.decel_limit != other.decel_limit:
            return False
        if self.status != other.status:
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
    def s_ego_stamp(self):
        """Message field 's_ego_stamp'."""
        return self._s_ego_stamp

    @s_ego_stamp.setter
    def s_ego_stamp(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 's_ego_stamp' field must be a sub message of type 'Time'"
        self._s_ego_stamp = value

    @builtins.property
    def s_ego(self):
        """Message field 's_ego'."""
        return self._s_ego

    @s_ego.setter
    def s_ego(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 's_ego' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 's_ego' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._s_ego = value

    @builtins.property
    def points(self):
        """Message field 'points'."""
        return self._points

    @points.setter
    def points(self, value):
        if __debug__:
            from av_msgs.msg import SpeedLimitPoint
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
                 all(isinstance(v, SpeedLimitPoint) for v in value) and
                 True), \
                "The 'points' field must be a set or sequence and each value of type 'SpeedLimitPoint'"
        self._points = value

    @builtins.property
    def v_cap(self):
        """Message field 'v_cap'."""
        return self._v_cap

    @v_cap.setter
    def v_cap(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'v_cap' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'v_cap' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._v_cap = value

    @builtins.property
    def terminal_speed(self):
        """Message field 'terminal_speed'."""
        return self._terminal_speed

    @terminal_speed.setter
    def terminal_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'terminal_speed' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'terminal_speed' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._terminal_speed = value

    @builtins.property
    def terminal_source(self):
        """Message field 'terminal_source'."""
        return self._terminal_source

    @terminal_source.setter
    def terminal_source(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'terminal_source' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'terminal_source' field must be an unsigned integer in [0, 255]"
        self._terminal_source = value

    @builtins.property
    def decel_limit(self):
        """Message field 'decel_limit'."""
        return self._decel_limit

    @decel_limit.setter
    def decel_limit(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'decel_limit' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'decel_limit' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._decel_limit = value

    @builtins.property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'status' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'status' field must be an unsigned integer in [0, 255]"
        self._status = value
