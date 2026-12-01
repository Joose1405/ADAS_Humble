# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/SystemState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SystemState(type):
    """Metaclass of message 'SystemState'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'STATE_INIT': 0,
        'STATE_ARMING': 1,
        'STATE_IDLE': 2,
        'STATE_ACQUIRING': 3,
        'STATE_READY': 4,
        'STATE_FOLLOWING': 5,
        'STATE_DEGRADED_COAST': 6,
        'STATE_ERROR': 7,
        'STATE_TRANSITION_OFF': 8,
        'STATE_HALTED_ACTUATORS': 9,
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
                'av_msgs.msg.SystemState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__system_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__system_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__system_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__system_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__system_state

            from av_msgs.msg import Reason
            if Reason.__class__._TYPE_SUPPORT is None:
                Reason.__class__.__import_type_support__()

            from av_msgs.msg import SystemFault
            if SystemFault.__class__._TYPE_SUPPORT is None:
                SystemFault.__class__.__import_type_support__()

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
            'STATE_INIT': cls.__constants['STATE_INIT'],
            'STATE_ARMING': cls.__constants['STATE_ARMING'],
            'STATE_IDLE': cls.__constants['STATE_IDLE'],
            'STATE_ACQUIRING': cls.__constants['STATE_ACQUIRING'],
            'STATE_READY': cls.__constants['STATE_READY'],
            'STATE_FOLLOWING': cls.__constants['STATE_FOLLOWING'],
            'STATE_DEGRADED_COAST': cls.__constants['STATE_DEGRADED_COAST'],
            'STATE_ERROR': cls.__constants['STATE_ERROR'],
            'STATE_TRANSITION_OFF': cls.__constants['STATE_TRANSITION_OFF'],
            'STATE_HALTED_ACTUATORS': cls.__constants['STATE_HALTED_ACTUATORS'],
        }

    @property
    def STATE_INIT(self):
        """Message constant 'STATE_INIT'."""
        return Metaclass_SystemState.__constants['STATE_INIT']

    @property
    def STATE_ARMING(self):
        """Message constant 'STATE_ARMING'."""
        return Metaclass_SystemState.__constants['STATE_ARMING']

    @property
    def STATE_IDLE(self):
        """Message constant 'STATE_IDLE'."""
        return Metaclass_SystemState.__constants['STATE_IDLE']

    @property
    def STATE_ACQUIRING(self):
        """Message constant 'STATE_ACQUIRING'."""
        return Metaclass_SystemState.__constants['STATE_ACQUIRING']

    @property
    def STATE_READY(self):
        """Message constant 'STATE_READY'."""
        return Metaclass_SystemState.__constants['STATE_READY']

    @property
    def STATE_FOLLOWING(self):
        """Message constant 'STATE_FOLLOWING'."""
        return Metaclass_SystemState.__constants['STATE_FOLLOWING']

    @property
    def STATE_DEGRADED_COAST(self):
        """Message constant 'STATE_DEGRADED_COAST'."""
        return Metaclass_SystemState.__constants['STATE_DEGRADED_COAST']

    @property
    def STATE_ERROR(self):
        """Message constant 'STATE_ERROR'."""
        return Metaclass_SystemState.__constants['STATE_ERROR']

    @property
    def STATE_TRANSITION_OFF(self):
        """Message constant 'STATE_TRANSITION_OFF'."""
        return Metaclass_SystemState.__constants['STATE_TRANSITION_OFF']

    @property
    def STATE_HALTED_ACTUATORS(self):
        """Message constant 'STATE_HALTED_ACTUATORS'."""
        return Metaclass_SystemState.__constants['STATE_HALTED_ACTUATORS']


class SystemState(metaclass=Metaclass_SystemState):
    """
    Message class 'SystemState'.

    Constants:
      STATE_INIT
      STATE_ARMING
      STATE_IDLE
      STATE_ACQUIRING
      STATE_READY
      STATE_FOLLOWING
      STATE_DEGRADED_COAST
      STATE_ERROR
      STATE_TRANSITION_OFF
      STATE_HALTED_ACTUATORS
    """

    __slots__ = [
        '_header',
        '_counter',
        '_state',
        '_reason',
        '_state_entered',
        '_faults',
        '_latched',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'counter': 'uint16',
        'state': 'uint8',
        'reason': 'av_msgs/Reason',
        'state_entered': 'builtin_interfaces/Time',
        'faults': 'av_msgs/SystemFault',
        'latched': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'Reason'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'SystemFault'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.counter = kwargs.get('counter', int())
        self.state = kwargs.get('state', int())
        from av_msgs.msg import Reason
        self.reason = kwargs.get('reason', Reason())
        from builtin_interfaces.msg import Time
        self.state_entered = kwargs.get('state_entered', Time())
        from av_msgs.msg import SystemFault
        self.faults = kwargs.get('faults', SystemFault())
        self.latched = kwargs.get('latched', bool())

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
        if self.state != other.state:
            return False
        if self.reason != other.reason:
            return False
        if self.state_entered != other.state_entered:
            return False
        if self.faults != other.faults:
            return False
        if self.latched != other.latched:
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
    def state(self):
        """Message field 'state'."""
        return self._state

    @state.setter
    def state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'state' field must be an unsigned integer in [0, 255]"
        self._state = value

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
    def state_entered(self):
        """Message field 'state_entered'."""
        return self._state_entered

    @state_entered.setter
    def state_entered(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'state_entered' field must be a sub message of type 'Time'"
        self._state_entered = value

    @builtins.property
    def faults(self):
        """Message field 'faults'."""
        return self._faults

    @faults.setter
    def faults(self, value):
        if __debug__:
            from av_msgs.msg import SystemFault
            assert \
                isinstance(value, SystemFault), \
                "The 'faults' field must be a sub message of type 'SystemFault'"
        self._faults = value

    @builtins.property
    def latched(self):
        """Message field 'latched'."""
        return self._latched

    @latched.setter
    def latched(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'latched' field must be of type 'bool'"
        self._latched = value
