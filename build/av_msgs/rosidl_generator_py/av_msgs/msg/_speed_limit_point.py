# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/SpeedLimitPoint.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SpeedLimitPoint(type):
    """Metaclass of message 'SpeedLimitPoint'."""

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
                'av_msgs.msg.SpeedLimitPoint')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__speed_limit_point
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__speed_limit_point
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__speed_limit_point
            cls._TYPE_SUPPORT = module.type_support_msg__msg__speed_limit_point
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__speed_limit_point

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SpeedLimitPoint(metaclass=Metaclass_SpeedLimitPoint):
    """Message class 'SpeedLimitPoint'."""

    __slots__ = [
        '_s',
        '_v_max',
        '_s_binding',
        '_kappa_binding',
    ]

    _fields_and_field_types = {
        's': 'float',
        'v_max': 'float',
        's_binding': 'float',
        'kappa_binding': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.s = kwargs.get('s', float())
        self.v_max = kwargs.get('v_max', float())
        self.s_binding = kwargs.get('s_binding', float())
        self.kappa_binding = kwargs.get('kappa_binding', float())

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
        if self.s != other.s:
            return False
        if self.v_max != other.v_max:
            return False
        if self.s_binding != other.s_binding:
            return False
        if self.kappa_binding != other.kappa_binding:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def s(self):
        """Message field 's'."""
        return self._s

    @s.setter
    def s(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 's' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 's' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._s = value

    @builtins.property
    def v_max(self):
        """Message field 'v_max'."""
        return self._v_max

    @v_max.setter
    def v_max(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'v_max' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'v_max' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._v_max = value

    @builtins.property
    def s_binding(self):
        """Message field 's_binding'."""
        return self._s_binding

    @s_binding.setter
    def s_binding(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 's_binding' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 's_binding' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._s_binding = value

    @builtins.property
    def kappa_binding(self):
        """Message field 'kappa_binding'."""
        return self._kappa_binding

    @kappa_binding.setter
    def kappa_binding(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'kappa_binding' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'kappa_binding' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._kappa_binding = value
