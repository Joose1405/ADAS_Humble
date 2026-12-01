# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/VehicleStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_VehicleStatus(type):
    """Metaclass of message 'VehicleStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'SG_HOME': 0,
        'SG_IDLE': 1,
        'SG_PRESET': 2,
        'SG_AUTONOMOUS': 3,
        'SG_TRANSITION': 4,
        'SG_ESTOP': 5,
        'FAULT_NONE': 0,
        'FAULT_AV_DISABLED': 1,
        'FAULT_MANUAL_INPUT': 2,
        'FAULT_ACTUATOR_COMMS': 3,
        'FAULT_PC_COMMS': 4,
        'FAULT_ESTOP': 5,
        'FAULT_GEAR_INCORRECT': 6,
        'FAULT_RELAYS_DISABLED': 7,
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
                'av_msgs.msg.VehicleStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__vehicle_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__vehicle_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__vehicle_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__vehicle_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__vehicle_status

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'SG_HOME': cls.__constants['SG_HOME'],
            'SG_IDLE': cls.__constants['SG_IDLE'],
            'SG_PRESET': cls.__constants['SG_PRESET'],
            'SG_AUTONOMOUS': cls.__constants['SG_AUTONOMOUS'],
            'SG_TRANSITION': cls.__constants['SG_TRANSITION'],
            'SG_ESTOP': cls.__constants['SG_ESTOP'],
            'FAULT_NONE': cls.__constants['FAULT_NONE'],
            'FAULT_AV_DISABLED': cls.__constants['FAULT_AV_DISABLED'],
            'FAULT_MANUAL_INPUT': cls.__constants['FAULT_MANUAL_INPUT'],
            'FAULT_ACTUATOR_COMMS': cls.__constants['FAULT_ACTUATOR_COMMS'],
            'FAULT_PC_COMMS': cls.__constants['FAULT_PC_COMMS'],
            'FAULT_ESTOP': cls.__constants['FAULT_ESTOP'],
            'FAULT_GEAR_INCORRECT': cls.__constants['FAULT_GEAR_INCORRECT'],
            'FAULT_RELAYS_DISABLED': cls.__constants['FAULT_RELAYS_DISABLED'],
        }

    @property
    def SG_HOME(self):
        """Message constant 'SG_HOME'."""
        return Metaclass_VehicleStatus.__constants['SG_HOME']

    @property
    def SG_IDLE(self):
        """Message constant 'SG_IDLE'."""
        return Metaclass_VehicleStatus.__constants['SG_IDLE']

    @property
    def SG_PRESET(self):
        """Message constant 'SG_PRESET'."""
        return Metaclass_VehicleStatus.__constants['SG_PRESET']

    @property
    def SG_AUTONOMOUS(self):
        """Message constant 'SG_AUTONOMOUS'."""
        return Metaclass_VehicleStatus.__constants['SG_AUTONOMOUS']

    @property
    def SG_TRANSITION(self):
        """Message constant 'SG_TRANSITION'."""
        return Metaclass_VehicleStatus.__constants['SG_TRANSITION']

    @property
    def SG_ESTOP(self):
        """Message constant 'SG_ESTOP'."""
        return Metaclass_VehicleStatus.__constants['SG_ESTOP']

    @property
    def FAULT_NONE(self):
        """Message constant 'FAULT_NONE'."""
        return Metaclass_VehicleStatus.__constants['FAULT_NONE']

    @property
    def FAULT_AV_DISABLED(self):
        """Message constant 'FAULT_AV_DISABLED'."""
        return Metaclass_VehicleStatus.__constants['FAULT_AV_DISABLED']

    @property
    def FAULT_MANUAL_INPUT(self):
        """Message constant 'FAULT_MANUAL_INPUT'."""
        return Metaclass_VehicleStatus.__constants['FAULT_MANUAL_INPUT']

    @property
    def FAULT_ACTUATOR_COMMS(self):
        """Message constant 'FAULT_ACTUATOR_COMMS'."""
        return Metaclass_VehicleStatus.__constants['FAULT_ACTUATOR_COMMS']

    @property
    def FAULT_PC_COMMS(self):
        """Message constant 'FAULT_PC_COMMS'."""
        return Metaclass_VehicleStatus.__constants['FAULT_PC_COMMS']

    @property
    def FAULT_ESTOP(self):
        """Message constant 'FAULT_ESTOP'."""
        return Metaclass_VehicleStatus.__constants['FAULT_ESTOP']

    @property
    def FAULT_GEAR_INCORRECT(self):
        """Message constant 'FAULT_GEAR_INCORRECT'."""
        return Metaclass_VehicleStatus.__constants['FAULT_GEAR_INCORRECT']

    @property
    def FAULT_RELAYS_DISABLED(self):
        """Message constant 'FAULT_RELAYS_DISABLED'."""
        return Metaclass_VehicleStatus.__constants['FAULT_RELAYS_DISABLED']


class VehicleStatus(metaclass=Metaclass_VehicleStatus):
    """
    Message class 'VehicleStatus'.

    Constants:
      SG_HOME
      SG_IDLE
      SG_PRESET
      SG_AUTONOMOUS
      SG_TRANSITION
      SG_ESTOP
      FAULT_NONE
      FAULT_AV_DISABLED
      FAULT_MANUAL_INPUT
      FAULT_ACTUATOR_COMMS
      FAULT_PC_COMMS
      FAULT_ESTOP
      FAULT_GEAR_INCORRECT
      FAULT_RELAYS_DISABLED
    """

    __slots__ = [
        '_header',
        '_counter',
        '_spdg_state',
        '_fault_code',
        '_brake_override',
        '_pc_stamp_echo',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'counter': 'uint16',
        'spdg_state': 'uint8',
        'fault_code': 'uint8',
        'brake_override': 'boolean',
        'pc_stamp_echo': 'uint64',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.counter = kwargs.get('counter', int())
        self.spdg_state = kwargs.get('spdg_state', int())
        self.fault_code = kwargs.get('fault_code', int())
        self.brake_override = kwargs.get('brake_override', bool())
        self.pc_stamp_echo = kwargs.get('pc_stamp_echo', int())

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
        if self.counter != other.counter:
            return False
        if self.spdg_state != other.spdg_state:
            return False
        if self.fault_code != other.fault_code:
            return False
        if self.brake_override != other.brake_override:
            return False
        if self.pc_stamp_echo != other.pc_stamp_echo:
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
    def counter(self):
        """Message field 'counter'."""
        return self._counter

    @counter.setter
    def counter(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'counter' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'counter' field must be an unsigned integer in [0, 65535]"
        self._counter = value

    @builtins.property
    def spdg_state(self):
        """Message field 'spdg_state'."""
        return self._spdg_state

    @spdg_state.setter
    def spdg_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'spdg_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'spdg_state' field must be an unsigned integer in [0, 255]"
        self._spdg_state = value

    @builtins.property
    def fault_code(self):
        """Message field 'fault_code'."""
        return self._fault_code

    @fault_code.setter
    def fault_code(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fault_code' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'fault_code' field must be an unsigned integer in [0, 255]"
        self._fault_code = value

    @builtins.property
    def brake_override(self):
        """Message field 'brake_override'."""
        return self._brake_override

    @brake_override.setter
    def brake_override(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'brake_override' field must be of type 'bool'"
        self._brake_override = value

    @builtins.property
    def pc_stamp_echo(self):
        """Message field 'pc_stamp_echo'."""
        return self._pc_stamp_echo

    @pc_stamp_echo.setter
    def pc_stamp_echo(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pc_stamp_echo' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'pc_stamp_echo' field must be an unsigned integer in [0, 18446744073709551615]"
        self._pc_stamp_echo = value
