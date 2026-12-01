# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/VehicleFault.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_VehicleFault(type):
    """Metaclass of message 'VehicleFault'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'NONE': 0,
        'DEADMAN_TIMEOUT': 1,
        'COMMAND_INVALID': 2,
        'STEERING_DIVERGENCE': 4,
        'ACTUATOR_OVERCURRENT': 8,
        'ACTUATOR_TIMEOUT': 16,
        'RELAY_MISMATCH': 32,
        'SELFTEST_FAILED': 64,
        'SENSOR_INVALID': 128,
        'ESTOP_ASSERTED': 256,
        'OVERRUN': 512,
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
                'av_msgs.msg.VehicleFault')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__vehicle_fault
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__vehicle_fault
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__vehicle_fault
            cls._TYPE_SUPPORT = module.type_support_msg__msg__vehicle_fault
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__vehicle_fault

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'NONE': cls.__constants['NONE'],
            'DEADMAN_TIMEOUT': cls.__constants['DEADMAN_TIMEOUT'],
            'COMMAND_INVALID': cls.__constants['COMMAND_INVALID'],
            'STEERING_DIVERGENCE': cls.__constants['STEERING_DIVERGENCE'],
            'ACTUATOR_OVERCURRENT': cls.__constants['ACTUATOR_OVERCURRENT'],
            'ACTUATOR_TIMEOUT': cls.__constants['ACTUATOR_TIMEOUT'],
            'RELAY_MISMATCH': cls.__constants['RELAY_MISMATCH'],
            'SELFTEST_FAILED': cls.__constants['SELFTEST_FAILED'],
            'SENSOR_INVALID': cls.__constants['SENSOR_INVALID'],
            'ESTOP_ASSERTED': cls.__constants['ESTOP_ASSERTED'],
            'OVERRUN': cls.__constants['OVERRUN'],
        }

    @property
    def NONE(self):
        """Message constant 'NONE'."""
        return Metaclass_VehicleFault.__constants['NONE']

    @property
    def DEADMAN_TIMEOUT(self):
        """Message constant 'DEADMAN_TIMEOUT'."""
        return Metaclass_VehicleFault.__constants['DEADMAN_TIMEOUT']

    @property
    def COMMAND_INVALID(self):
        """Message constant 'COMMAND_INVALID'."""
        return Metaclass_VehicleFault.__constants['COMMAND_INVALID']

    @property
    def STEERING_DIVERGENCE(self):
        """Message constant 'STEERING_DIVERGENCE'."""
        return Metaclass_VehicleFault.__constants['STEERING_DIVERGENCE']

    @property
    def ACTUATOR_OVERCURRENT(self):
        """Message constant 'ACTUATOR_OVERCURRENT'."""
        return Metaclass_VehicleFault.__constants['ACTUATOR_OVERCURRENT']

    @property
    def ACTUATOR_TIMEOUT(self):
        """Message constant 'ACTUATOR_TIMEOUT'."""
        return Metaclass_VehicleFault.__constants['ACTUATOR_TIMEOUT']

    @property
    def RELAY_MISMATCH(self):
        """Message constant 'RELAY_MISMATCH'."""
        return Metaclass_VehicleFault.__constants['RELAY_MISMATCH']

    @property
    def SELFTEST_FAILED(self):
        """Message constant 'SELFTEST_FAILED'."""
        return Metaclass_VehicleFault.__constants['SELFTEST_FAILED']

    @property
    def SENSOR_INVALID(self):
        """Message constant 'SENSOR_INVALID'."""
        return Metaclass_VehicleFault.__constants['SENSOR_INVALID']

    @property
    def ESTOP_ASSERTED(self):
        """Message constant 'ESTOP_ASSERTED'."""
        return Metaclass_VehicleFault.__constants['ESTOP_ASSERTED']

    @property
    def OVERRUN(self):
        """Message constant 'OVERRUN'."""
        return Metaclass_VehicleFault.__constants['OVERRUN']


class VehicleFault(metaclass=Metaclass_VehicleFault):
    """
    Message class 'VehicleFault'.

    Constants:
      NONE
      DEADMAN_TIMEOUT
      COMMAND_INVALID
      STEERING_DIVERGENCE
      ACTUATOR_OVERCURRENT
      ACTUATOR_TIMEOUT
      RELAY_MISMATCH
      SELFTEST_FAILED
      SENSOR_INVALID
      ESTOP_ASSERTED
      OVERRUN
    """

    __slots__ = [
        '_mask',
    ]

    _fields_and_field_types = {
        'mask': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.mask = kwargs.get('mask', int())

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
        if self.mask != other.mask:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def mask(self):
        """Message field 'mask'."""
        return self._mask

    @mask.setter
    def mask(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mask' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'mask' field must be an unsigned integer in [0, 4294967295]"
        self._mask = value
