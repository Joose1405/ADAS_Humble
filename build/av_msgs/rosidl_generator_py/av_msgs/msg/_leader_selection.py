# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/LeaderSelection.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LeaderSelection(type):
    """Metaclass of message 'LeaderSelection'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'STATUS_NO_CANDIDATES': 0,
        'STATUS_BELOW_THRESHOLD': 1,
        'STATUS_CONVERGING': 2,
        'STATUS_LOCKED': 3,
        'STATUS_SWITCHING': 4,
        'STATUS_LOST': 5,
        'PREDICTOR_NONE': 0,
        'PREDICTOR_YAW_RATE_ARC': 1,
        'PREDICTOR_LEADER_TRAIL': 2,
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
                'av_msgs.msg.LeaderSelection')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__leader_selection
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__leader_selection
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__leader_selection
            cls._TYPE_SUPPORT = module.type_support_msg__msg__leader_selection
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__leader_selection

            from av_msgs.msg import LeaderCandidate
            if LeaderCandidate.__class__._TYPE_SUPPORT is None:
                LeaderCandidate.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATUS_NO_CANDIDATES': cls.__constants['STATUS_NO_CANDIDATES'],
            'STATUS_BELOW_THRESHOLD': cls.__constants['STATUS_BELOW_THRESHOLD'],
            'STATUS_CONVERGING': cls.__constants['STATUS_CONVERGING'],
            'STATUS_LOCKED': cls.__constants['STATUS_LOCKED'],
            'STATUS_SWITCHING': cls.__constants['STATUS_SWITCHING'],
            'STATUS_LOST': cls.__constants['STATUS_LOST'],
            'PREDICTOR_NONE': cls.__constants['PREDICTOR_NONE'],
            'PREDICTOR_YAW_RATE_ARC': cls.__constants['PREDICTOR_YAW_RATE_ARC'],
            'PREDICTOR_LEADER_TRAIL': cls.__constants['PREDICTOR_LEADER_TRAIL'],
        }

    @property
    def STATUS_NO_CANDIDATES(self):
        """Message constant 'STATUS_NO_CANDIDATES'."""
        return Metaclass_LeaderSelection.__constants['STATUS_NO_CANDIDATES']

    @property
    def STATUS_BELOW_THRESHOLD(self):
        """Message constant 'STATUS_BELOW_THRESHOLD'."""
        return Metaclass_LeaderSelection.__constants['STATUS_BELOW_THRESHOLD']

    @property
    def STATUS_CONVERGING(self):
        """Message constant 'STATUS_CONVERGING'."""
        return Metaclass_LeaderSelection.__constants['STATUS_CONVERGING']

    @property
    def STATUS_LOCKED(self):
        """Message constant 'STATUS_LOCKED'."""
        return Metaclass_LeaderSelection.__constants['STATUS_LOCKED']

    @property
    def STATUS_SWITCHING(self):
        """Message constant 'STATUS_SWITCHING'."""
        return Metaclass_LeaderSelection.__constants['STATUS_SWITCHING']

    @property
    def STATUS_LOST(self):
        """Message constant 'STATUS_LOST'."""
        return Metaclass_LeaderSelection.__constants['STATUS_LOST']

    @property
    def PREDICTOR_NONE(self):
        """Message constant 'PREDICTOR_NONE'."""
        return Metaclass_LeaderSelection.__constants['PREDICTOR_NONE']

    @property
    def PREDICTOR_YAW_RATE_ARC(self):
        """Message constant 'PREDICTOR_YAW_RATE_ARC'."""
        return Metaclass_LeaderSelection.__constants['PREDICTOR_YAW_RATE_ARC']

    @property
    def PREDICTOR_LEADER_TRAIL(self):
        """Message constant 'PREDICTOR_LEADER_TRAIL'."""
        return Metaclass_LeaderSelection.__constants['PREDICTOR_LEADER_TRAIL']


class LeaderSelection(metaclass=Metaclass_LeaderSelection):
    """
    Message class 'LeaderSelection'.

    Constants:
      STATUS_NO_CANDIDATES
      STATUS_BELOW_THRESHOLD
      STATUS_CONVERGING
      STATUS_LOCKED
      STATUS_SWITCHING
      STATUS_LOST
      PREDICTOR_NONE
      PREDICTOR_YAW_RATE_ARC
      PREDICTOR_LEADER_TRAIL
    """

    __slots__ = [
        '_header',
        '_status',
        '_designated_track_id',
        '_designation_valid',
        '_gate_passed',
        '_in_path_gate_passed',
        '_confidence_gate_passed',
        '_lock_score',
        '_dwell_cycles',
        '_dwell_required',
        '_runner_up_margin',
        '_path_predictor',
        '_trail_length',
        '_track_id_changed',
        '_previous_track_id',
        '_candidates',
        '_armed',
        '_proposed_track_id',
        '_proposal_dwell_cycles',
        '_proposal_ready',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'status': 'uint8',
        'designated_track_id': 'uint32',
        'designation_valid': 'boolean',
        'gate_passed': 'boolean',
        'in_path_gate_passed': 'boolean',
        'confidence_gate_passed': 'boolean',
        'lock_score': 'float',
        'dwell_cycles': 'uint16',
        'dwell_required': 'uint16',
        'runner_up_margin': 'float',
        'path_predictor': 'uint8',
        'trail_length': 'float',
        'track_id_changed': 'boolean',
        'previous_track_id': 'uint32',
        'candidates': 'sequence<av_msgs/LeaderCandidate, 8>',
        'armed': 'boolean',
        'proposed_track_id': 'uint32',
        'proposal_dwell_cycles': 'uint16',
        'proposal_ready': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'LeaderCandidate'), 8),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.status = kwargs.get('status', int())
        self.designated_track_id = kwargs.get('designated_track_id', int())
        self.designation_valid = kwargs.get('designation_valid', bool())
        self.gate_passed = kwargs.get('gate_passed', bool())
        self.in_path_gate_passed = kwargs.get('in_path_gate_passed', bool())
        self.confidence_gate_passed = kwargs.get('confidence_gate_passed', bool())
        self.lock_score = kwargs.get('lock_score', float())
        self.dwell_cycles = kwargs.get('dwell_cycles', int())
        self.dwell_required = kwargs.get('dwell_required', int())
        self.runner_up_margin = kwargs.get('runner_up_margin', float())
        self.path_predictor = kwargs.get('path_predictor', int())
        self.trail_length = kwargs.get('trail_length', float())
        self.track_id_changed = kwargs.get('track_id_changed', bool())
        self.previous_track_id = kwargs.get('previous_track_id', int())
        self.candidates = kwargs.get('candidates', [])
        self.armed = kwargs.get('armed', bool())
        self.proposed_track_id = kwargs.get('proposed_track_id', int())
        self.proposal_dwell_cycles = kwargs.get('proposal_dwell_cycles', int())
        self.proposal_ready = kwargs.get('proposal_ready', bool())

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
        if self.status != other.status:
            return False
        if self.designated_track_id != other.designated_track_id:
            return False
        if self.designation_valid != other.designation_valid:
            return False
        if self.gate_passed != other.gate_passed:
            return False
        if self.in_path_gate_passed != other.in_path_gate_passed:
            return False
        if self.confidence_gate_passed != other.confidence_gate_passed:
            return False
        if self.lock_score != other.lock_score:
            return False
        if self.dwell_cycles != other.dwell_cycles:
            return False
        if self.dwell_required != other.dwell_required:
            return False
        if self.runner_up_margin != other.runner_up_margin:
            return False
        if self.path_predictor != other.path_predictor:
            return False
        if self.trail_length != other.trail_length:
            return False
        if self.track_id_changed != other.track_id_changed:
            return False
        if self.previous_track_id != other.previous_track_id:
            return False
        if self.candidates != other.candidates:
            return False
        if self.armed != other.armed:
            return False
        if self.proposed_track_id != other.proposed_track_id:
            return False
        if self.proposal_dwell_cycles != other.proposal_dwell_cycles:
            return False
        if self.proposal_ready != other.proposal_ready:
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

    @builtins.property
    def designated_track_id(self):
        """Message field 'designated_track_id'."""
        return self._designated_track_id

    @designated_track_id.setter
    def designated_track_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'designated_track_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'designated_track_id' field must be an unsigned integer in [0, 4294967295]"
        self._designated_track_id = value

    @builtins.property
    def designation_valid(self):
        """Message field 'designation_valid'."""
        return self._designation_valid

    @designation_valid.setter
    def designation_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'designation_valid' field must be of type 'bool'"
        self._designation_valid = value

    @builtins.property
    def gate_passed(self):
        """Message field 'gate_passed'."""
        return self._gate_passed

    @gate_passed.setter
    def gate_passed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_passed' field must be of type 'bool'"
        self._gate_passed = value

    @builtins.property
    def in_path_gate_passed(self):
        """Message field 'in_path_gate_passed'."""
        return self._in_path_gate_passed

    @in_path_gate_passed.setter
    def in_path_gate_passed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'in_path_gate_passed' field must be of type 'bool'"
        self._in_path_gate_passed = value

    @builtins.property
    def confidence_gate_passed(self):
        """Message field 'confidence_gate_passed'."""
        return self._confidence_gate_passed

    @confidence_gate_passed.setter
    def confidence_gate_passed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'confidence_gate_passed' field must be of type 'bool'"
        self._confidence_gate_passed = value

    @builtins.property
    def lock_score(self):
        """Message field 'lock_score'."""
        return self._lock_score

    @lock_score.setter
    def lock_score(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lock_score' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lock_score' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lock_score = value

    @builtins.property
    def dwell_cycles(self):
        """Message field 'dwell_cycles'."""
        return self._dwell_cycles

    @dwell_cycles.setter
    def dwell_cycles(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'dwell_cycles' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'dwell_cycles' field must be an unsigned integer in [0, 65535]"
        self._dwell_cycles = value

    @builtins.property
    def dwell_required(self):
        """Message field 'dwell_required'."""
        return self._dwell_required

    @dwell_required.setter
    def dwell_required(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'dwell_required' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'dwell_required' field must be an unsigned integer in [0, 65535]"
        self._dwell_required = value

    @builtins.property
    def runner_up_margin(self):
        """Message field 'runner_up_margin'."""
        return self._runner_up_margin

    @runner_up_margin.setter
    def runner_up_margin(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'runner_up_margin' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'runner_up_margin' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._runner_up_margin = value

    @builtins.property
    def path_predictor(self):
        """Message field 'path_predictor'."""
        return self._path_predictor

    @path_predictor.setter
    def path_predictor(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'path_predictor' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'path_predictor' field must be an unsigned integer in [0, 255]"
        self._path_predictor = value

    @builtins.property
    def trail_length(self):
        """Message field 'trail_length'."""
        return self._trail_length

    @trail_length.setter
    def trail_length(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'trail_length' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'trail_length' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._trail_length = value

    @builtins.property
    def track_id_changed(self):
        """Message field 'track_id_changed'."""
        return self._track_id_changed

    @track_id_changed.setter
    def track_id_changed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'track_id_changed' field must be of type 'bool'"
        self._track_id_changed = value

    @builtins.property
    def previous_track_id(self):
        """Message field 'previous_track_id'."""
        return self._previous_track_id

    @previous_track_id.setter
    def previous_track_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'previous_track_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'previous_track_id' field must be an unsigned integer in [0, 4294967295]"
        self._previous_track_id = value

    @builtins.property
    def candidates(self):
        """Message field 'candidates'."""
        return self._candidates

    @candidates.setter
    def candidates(self, value):
        if __debug__:
            from av_msgs.msg import LeaderCandidate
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
                 len(value) <= 8 and
                 all(isinstance(v, LeaderCandidate) for v in value) and
                 True), \
                "The 'candidates' field must be a set or sequence with length <= 8 and each value of type 'LeaderCandidate'"
        self._candidates = value

    @builtins.property
    def armed(self):
        """Message field 'armed'."""
        return self._armed

    @armed.setter
    def armed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'armed' field must be of type 'bool'"
        self._armed = value

    @builtins.property
    def proposed_track_id(self):
        """Message field 'proposed_track_id'."""
        return self._proposed_track_id

    @proposed_track_id.setter
    def proposed_track_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'proposed_track_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'proposed_track_id' field must be an unsigned integer in [0, 4294967295]"
        self._proposed_track_id = value

    @builtins.property
    def proposal_dwell_cycles(self):
        """Message field 'proposal_dwell_cycles'."""
        return self._proposal_dwell_cycles

    @proposal_dwell_cycles.setter
    def proposal_dwell_cycles(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'proposal_dwell_cycles' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'proposal_dwell_cycles' field must be an unsigned integer in [0, 65535]"
        self._proposal_dwell_cycles = value

    @builtins.property
    def proposal_ready(self):
        """Message field 'proposal_ready'."""
        return self._proposal_ready

    @proposal_ready.setter
    def proposal_ready(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'proposal_ready' field must be of type 'bool'"
        self._proposal_ready = value
