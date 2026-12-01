# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guardian_msgs:msg/ZoneSpeedLimit.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ZoneSpeedLimit(type):
    """Metaclass of message 'ZoneSpeedLimit'."""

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
            module = import_type_support('guardian_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'guardian_msgs.msg.ZoneSpeedLimit')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__zone_speed_limit
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__zone_speed_limit
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__zone_speed_limit
            cls._TYPE_SUPPORT = module.type_support_msg__msg__zone_speed_limit
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__zone_speed_limit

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


class ZoneSpeedLimit(metaclass=Metaclass_ZoneSpeedLimit):
    """Message class 'ZoneSpeedLimit'."""

    __slots__ = [
        '_header',
        '_zone_id',
        '_limit_mps',
        '_valid',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'zone_id': 'uint32',
        'limit_mps': 'float',
        'valid': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.zone_id = kwargs.get('zone_id', int())
        self.limit_mps = kwargs.get('limit_mps', float())
        self.valid = kwargs.get('valid', bool())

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
        if self.zone_id != other.zone_id:
            return False
        if self.limit_mps != other.limit_mps:
            return False
        if self.valid != other.valid:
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
    def zone_id(self):
        """Message field 'zone_id'."""
        return self._zone_id

    @zone_id.setter
    def zone_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'zone_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'zone_id' field must be an unsigned integer in [0, 4294967295]"
        self._zone_id = value

    @builtins.property
    def limit_mps(self):
        """Message field 'limit_mps'."""
        return self._limit_mps

    @limit_mps.setter
    def limit_mps(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'limit_mps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'limit_mps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._limit_mps = value

    @builtins.property
    def valid(self):
        """Message field 'valid'."""
        return self._valid

    @valid.setter
    def valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'valid' field must be of type 'bool'"
        self._valid = value
