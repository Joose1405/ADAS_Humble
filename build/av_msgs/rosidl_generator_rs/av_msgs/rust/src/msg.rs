#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to av_msgs__msg__SystemState
/// FSM revision 10. HALTED_ACTUATORS is added; ERROR stays, and the conditional
/// relay behaviour that rev 9 evaluated at publish time is promoted to a state.
///
/// WHY. Rev 9's ERROR had TWO actuation authorities selected at runtime:
/// relays_enable = (spdg_state == PRESET), with the exit target branching on the
/// same condition. One state, two authorities, violating the rule that a state
/// maps to a DISTINCT actuation authority. Rev 10 splits them:
///
///   ERROR              relays HELD, Speedgoat in Preset. Recovery is free.
///   HALTED_ACTUATORS   relays DROPPED, Speedgoat in Home. Recovery costs
///                      another ~15 s homing sweep on a static vehicle.
///
/// The discriminator is not "was it an e-stop" but "are the actuators still
/// homed". A spontaneous fall back to Home, and a FAILED HOMING SWEEP, have the
/// same recovery cost as an e-stop and therefore reach the same state. Which
/// cause occurred is carried in `reason`: ESTOP, PRESET_LOST or HOMING_FAILED.
///
/// WHAT THIS BUYS. The rev 9 invariant read "no moving state may reach ERROR
/// EXCEPT by e-stop". Rev 10 removes the exception: e-stop now routes to
/// HALTED_ACTUATORS, so entry to ERROR implies the vehicle was not under
/// autonomous motion, with no carve-out to remember. That is assertable.
///
/// CRITICAL PROPERTY OF HALTED_ACTUATORS. It must NOT command relays_enable.
/// That signal is what drives Home -> Preset, so holding it high while the
/// Speedgoat sits in Home would start a homing sweep unprompted -- immediately
/// after a homing failure, or the instant an e-stop cleared, possibly on a
/// rolling vehicle. In rev 9 this was an override at publish time; here it is a
/// constant row in the authority table, which cannot be bypassed.
///
/// NUMBERING. 9 is APPENDED. Rev 9 bags decode unchanged; a recording made
/// before this revision still means what it meant.
///
/// ARMING remains a STARTUP PHASE: commanding spdg_enable_relays runs a ~15 s
/// actuator homing sweep on a static vehicle, once per system startup.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SystemState {
    /// FAULT ROUTING, by whether the vehicle is under autonomous motion:
    ///
    ///   ARMING                             -> HALTED_ACTUATORS (homing failed; the
    ///         actuators are NOT homed, so IDLE would be a lie about the hardware)
    ///   ACQUIRING, READY, ordinary fault   -> ERROR, relays held
    ///   FOLLOWING, DEGRADED_COAST          -> TRANSITION_OFF, authority retained
    ///         through the hand-back window
    ///   e-stop / Preset lost, anywhere     -> HALTED_ACTUATORS
    ///
    /// THE PROPERTY THAT MUST NOT BE BROKEN. ERROR clears autonomous_enable. That is
    /// safe only because nothing is rolling under our command in any state that can
    /// reach it. Check this before adding an edge into ERROR.
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub counter: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state: u8,

    /// why the current state was entered
    pub reason: super::msg::Reason,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state_entered: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub faults: super::msg::SystemFault,

    /// true in manual override and emergency stop
    pub latched: bool,

}

impl SystemState {
    /// nodes and TF coming up, Speedgoat in Home
    pub const STATE_INIT: u8 = 0;

    /// relays commanded, actuator homing in progress
    pub const STATE_ARMING: u8 = 1;

    /// Speedgoat in Preset, driver driving
    pub const STATE_IDLE: u8 = 2;

    /// awaiting leader lock
    pub const STATE_ACQUIRING: u8 = 3;

    /// locked, awaiting operator ENGAGE
    pub const STATE_READY: u8 = 4;

    /// AV commands executed
    pub const STATE_FOLLOWING: u8 = 5;

    /// leader occluded, headway widened
    pub const STATE_DEGRADED_COAST: u8 = 6;

    /// fault, Speedgoat in Preset. HOLDS THE
    ///   RELAYS unconditionally. Exits to IDLE.
    pub const STATE_ERROR: u8 = 7;

    /// system-initiated hand-back, with a timer
    pub const STATE_TRANSITION_OFF: u8 = 8;

    /// relays DROPPED, Speedgoat in Home, re-home
    ///   required. E-stop, spontaneous loss of
    ///   Preset, or a failed homing sweep.
    ///   Exits to ARMING on an operator reset.
    pub const STATE_HALTED_ACTUATORS: u8 = 9;

}


impl Default for SystemState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SystemState::default())
  }
}

impl rosidl_runtime_rs::Message for SystemState {
  type RmwMsg = super::msg::rmw::SystemState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        state: msg.state,
        reason: super::msg::Reason::into_rmw_message(std::borrow::Cow::Owned(msg.reason)).into_owned(),
        state_entered: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.state_entered)).into_owned(),
        faults: super::msg::SystemFault::into_rmw_message(std::borrow::Cow::Owned(msg.faults)).into_owned(),
        latched: msg.latched,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      state: msg.state,
        reason: super::msg::Reason::into_rmw_message(std::borrow::Cow::Borrowed(&msg.reason)).into_owned(),
        state_entered: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.state_entered)).into_owned(),
        faults: super::msg::SystemFault::into_rmw_message(std::borrow::Cow::Borrowed(&msg.faults)).into_owned(),
      latched: msg.latched,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      state: msg.state,
      reason: super::msg::Reason::from_rmw_message(msg.reason),
      state_entered: builtin_interfaces::msg::Time::from_rmw_message(msg.state_entered),
      faults: super::msg::SystemFault::from_rmw_message(msg.faults),
      latched: msg.latched,
    }
  }
}


// Corresponds to av_msgs__msg__SystemFault
/// Bit mask of active system-level faults, aggregated by the supervisor from
/// per-module status topics. The supervisor never sets a bit on its own
/// inference: every bit corresponds to a module that reported its own failure.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SystemFault {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mask: u32,

}

impl SystemFault {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const NONE: u32 = 0;

    /// a required node stopped publishing
    pub const NODE_STALE: u32 = 1;

    /// clock offset beyond tolerance
    pub const TIME_SYNC: u32 = 2;

    /// localization reported degenerate or failed
    pub const LOCALIZATION: u32 = 4;

    /// global correction discontinuity flagged
    pub const LOCALIZATION_JUMP: u32 = 8;

    /// perception reported degraded or failed
    pub const PERCEPTION: u32 = 16;

    /// leader state valid but extrapolated
    pub const LEADER_COASTING: u32 = 32;

    /// leader state no longer usable
    pub const LEADER_LOST: u32 = 64;

    /// path status degraded or failed
    pub const PLANNING: u32 = 128;

    /// path shorter than required stop distance
    pub const PATH_TOO_SHORT: u32 = 256;

    /// speed limit envelope degraded or invalid
    pub const SPEED_ENVELOPE: u32 = 512;

    /// a controller reported unhealthy
    pub const CONTROL: u32 = 1024;

    /// vehicle status reported a fault
    pub const VEHICLE: u32 = 2048;

    /// Speedgoat heartbeat not received
    pub const HEARTBEAT_LOST: u32 = 4096;

    /// driver intervention latched
    pub const DRIVER_OVERRIDE: u32 = 8192;

    /// emergency stop asserted
    pub const ESTOP: u32 = 16384;

}


impl Default for SystemFault {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SystemFault::default())
  }
}

impl rosidl_runtime_rs::Message for SystemFault {
  type RmwMsg = super::msg::rmw::SystemFault;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mask: msg.mask,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      mask: msg.mask,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      mask: msg.mask,
    }
  }
}


// Corresponds to av_msgs__msg__Reason
/// Shared reason vocabulary for supervisor-published messages.
///
/// A typed nested message rather than constants in one file, because a reason
/// code is meaningful detached from the message that produced it: it names an
/// event, and TakeoverRequest legitimately carries a reason that originated
/// inside the SystemState transition logic. Renumbering has exactly one home.
///
/// Scope test for future messages: constants that are meaningful when detached
/// from their message (a fault mask is a set of conditions; a reason code names
/// an event) get a typed nested message. Constants that describe their own
/// message's state (PathStatus.STATUS_*) stay local.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Reason {
    /// ESTOP, PRESET_LOST and HOMING_FAILED are the three entries to
    /// HALTED_ACTUATORS. They are deliberately distinct codes for one state: the
    /// state records that the actuators are un-homed, the reason records how they
    /// got that way, and only the second is useful when reading a bag afterwards.
    /// AUTO_ARM and OPERATOR_ARM exist so a recording shows HOW the vehicle armed,
    /// per event, without anyone having to correlate it against a config file.
    /// Preferred over exposing the policy as a field: the reason code is already
    /// published on every transition and cannot drift from what actually happened.
    pub code: u16,

}

impl Reason {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const NONE: u16 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const OPERATOR_REQUEST: u16 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PREFLIGHT_FAILED: u16 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PREFLIGHT_TIMEOUT: u16 = 3;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEADER_LOCKED: u16 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEADER_COASTING: u16 = 5;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const COAST_TIMEOUT: u16 = 6;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEADER_LOST: u16 = 7;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PATH_INVALID: u16 = 8;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PATH_TOO_SHORT: u16 = 9;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LOCALIZATION_FAULT: u16 = 10;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODULE_STALE: u16 = 11;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const VEHICLE_FAULT: u16 = 12;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const HEARTBEAT_LOST: u16 = 13;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const DRIVER_OVERRIDE: u16 = 14;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const ESTOP: u16 = 15;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STANDSTILL_REACHED: u16 = 16;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TAKEOVER_UNANSWERED: u16 = 17;

    /// armed with no operator action (policy C)
    pub const AUTO_ARM: u16 = 18;

    /// armed on an explicit operator request (D)
    pub const OPERATOR_ARM: u16 = 19;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const OPERATOR_DISARM: u16 = 20;

    /// ARMING: relays commanded, dbw_active never came
    pub const DBW_READBACK_TIMEOUT: u16 = 21;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PATH_FAILED: u16 = 22;

    /// all checks pass, awaiting operator ENGAGE
    pub const SYSTEM_READY: u16 = 23;

    /// hand-back completed by a detected override
    pub const DRIVER_TOOK_OVER: u16 = 24;

    /// ARMING: spdg_state never reached Preset
    pub const HOMING_FAILED: u16 = 25;

    /// spdg_state left Autonomous on its own. The
    ///   Speedgoat drops to Preset by itself on
    ///   driver takeover or internal fault, so by
    ///   the time we observe it the hand-back is
    ///   already complete -- nothing to wait for.
    pub const SPEEDGOAT_DISENGAGED: u16 = 26;

    /// spdg_state returned to Home after startup.
    ///   Needs a re-home, which needs a static
    ///   vehicle, so it goes to HALTED_ACTUATORS
    ///   and waits for an operator reset rather
    ///   than re-arming automatically.
    pub const PRESET_LOST: u16 = 27;

    /// a controller reported ERROR about itself on
    ///   /diagnostics while engaged. Distinct from
    ///   VEHICLE_FAULT, which is the vehicle's own
    ///   fault_code: this is our software saying it
    ///   cannot do its job, not the platform saying
    ///   so.
    pub const CONTROL_FAULT: u16 = 28;

}


impl Default for Reason {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Reason::default())
  }
}

impl rosidl_runtime_rs::Message for Reason {
  type RmwMsg = super::msg::rmw::Reason;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        code: msg.code,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      code: msg.code,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      code: msg.code,
    }
  }
}


// Corresponds to av_msgs__msg__CommandLimits
/// Authority envelope for the current state. Enforced twice and independently:
/// controllers clamp their own output against these values, and
/// vehicle_interface applies a hard clamp before transmission. Neither
/// enforcement point sits in series with the other.
///
/// lateral_authority and longitudinal_authority are booleans rather than zeroed
/// limits because "no lateral authority" and "steering command of zero" are
/// different physical states. At speed a zeroed steering command is itself a
/// hazard. When authority is false the relays should be open and the command
/// value is irrelevant.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CommandLimits {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub counter: u16,

    /// m/s
    pub max_speed: f32,

    /// m/s^2, positive
    pub max_accel: f32,

    /// m/s^2, negative, braking authority limit
    pub min_accel: f32,

    /// m/s^2
    pub max_lat_accel: f32,

    /// rad, road wheel
    pub max_steer_angle: f32,

    /// rad/s, road wheel
    pub max_steer_rate: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lateral_authority: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub longitudinal_authority: bool,

}



impl Default for CommandLimits {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CommandLimits::default())
  }
}

impl rosidl_runtime_rs::Message for CommandLimits {
  type RmwMsg = super::msg::rmw::CommandLimits;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        max_speed: msg.max_speed,
        max_accel: msg.max_accel,
        min_accel: msg.min_accel,
        max_lat_accel: msg.max_lat_accel,
        max_steer_angle: msg.max_steer_angle,
        max_steer_rate: msg.max_steer_rate,
        lateral_authority: msg.lateral_authority,
        longitudinal_authority: msg.longitudinal_authority,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      max_speed: msg.max_speed,
      max_accel: msg.max_accel,
      min_accel: msg.min_accel,
      max_lat_accel: msg.max_lat_accel,
      max_steer_angle: msg.max_steer_angle,
      max_steer_rate: msg.max_steer_rate,
      lateral_authority: msg.lateral_authority,
      longitudinal_authority: msg.longitudinal_authority,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      max_speed: msg.max_speed,
      max_accel: msg.max_accel,
      min_accel: msg.min_accel,
      max_lat_accel: msg.max_lat_accel,
      max_steer_angle: msg.max_steer_angle,
      max_steer_rate: msg.max_steer_rate,
      lateral_authority: msg.lateral_authority,
      longitudinal_authority: msg.longitudinal_authority,
    }
  }
}


// Corresponds to av_msgs__msg__EngageRequest
/// Operator interface to supervisor. Software cannot give control away, only
/// request it, so ACKNOWLEDGE and RESET are distinct from DISENGAGE.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EngageRequest {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub request: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub operator_id: std::string::String,

}

impl EngageRequest {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REQUEST_NONE: u8 = 0;

    /// energise the actuators. Only consumed when
    ///   operator_arm_required is set; ignored
    ///   under the automatic policy.
    pub const REQUEST_ARM: u8 = 5;

    /// open the relays. Valid in ARMING, ACQUIRING
    ///   and READY under BOTH policies -- otherwise
    ///   automatic arming means armed until the
    ///   node is killed.
    pub const REQUEST_DISARM: u8 = 6;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REQUEST_ENGAGE: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REQUEST_DISENGAGE: u8 = 2;

    /// driver confirms standstill handover
    pub const REQUEST_ACKNOWLEDGE: u8 = 3;

    /// clears a latched state, only valid from idle
    pub const REQUEST_RESET: u8 = 4;

}


impl Default for EngageRequest {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EngageRequest::default())
  }
}

impl rosidl_runtime_rs::Message for EngageRequest {
  type RmwMsg = super::msg::rmw::EngageRequest;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        request: msg.request,
        operator_id: msg.operator_id.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      request: msg.request,
        operator_id: msg.operator_id.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      request: msg.request,
      operator_id: msg.operator_id.to_string(),
    }
  }
}


// Corresponds to av_msgs__msg__TakeoverRequest
/// Supervisor to operator interface. Confirmation of handover comes from a
/// detected driver override, never from `deadline` expiring: if the deadline
/// passes with no override, the stop manoeuvre continues to standstill.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeoverRequest {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub active: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub urgency: u8,

    /// originates in the SystemState transition
    pub reason: super::msg::Reason,


    // This member is not documented.
    #[allow(missing_docs)]
    pub deadline: builtin_interfaces::msg::Time,

    /// s, negative once the deadline has passed
    pub time_remaining: f32,

}

impl TakeoverRequest {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const URGENCY_NONE: u8 = 0;

    /// informational, no action required yet
    pub const URGENCY_ADVISORY: u8 = 1;

    /// take over when able
    pub const URGENCY_REQUESTED: u8 = 2;

    /// take over now, stop manoeuvre under way
    pub const URGENCY_IMMEDIATE: u8 = 3;

}


impl Default for TakeoverRequest {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TakeoverRequest::default())
  }
}

impl rosidl_runtime_rs::Message for TakeoverRequest {
  type RmwMsg = super::msg::rmw::TakeoverRequest;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        active: msg.active,
        urgency: msg.urgency,
        reason: super::msg::Reason::into_rmw_message(std::borrow::Cow::Owned(msg.reason)).into_owned(),
        deadline: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.deadline)).into_owned(),
        time_remaining: msg.time_remaining,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      active: msg.active,
      urgency: msg.urgency,
        reason: super::msg::Reason::into_rmw_message(std::borrow::Cow::Borrowed(&msg.reason)).into_owned(),
        deadline: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.deadline)).into_owned(),
      time_remaining: msg.time_remaining,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      active: msg.active,
      urgency: msg.urgency,
      reason: super::msg::Reason::from_rmw_message(msg.reason),
      deadline: builtin_interfaces::msg::Time::from_rmw_message(msg.deadline),
      time_remaining: msg.time_remaining,
    }
  }
}


// Corresponds to av_msgs__msg__Heartbeat
/// Generic liveness beacon. Presence is not sufficient: consumers MUST verify
/// that `counter` has incremented since the previous accepted message. A hung
/// publisher that keeps republishing an identical message still arrives on time.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Heartbeat {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub source: u8,

    /// wraps at 65535, wrap is not a fault.
    ///   MUST be an integer type on the wire too.
    ///   The dictionary currently types
    ///   spdg_heartbeat as Float32; float32 holds
    ///   consecutive integers exactly only up to
    ///   2^24, so at 100 Hz the increment check
    ///   silently stops working after ~46 h of
    ///   continuous operation. See README.
    pub counter: u16,

    /// s, nominal period this source is beating at.
    ///   Rate still TBD by the low-level team.
    pub publish_period: f32,

}

impl Heartbeat {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_SUPERVISOR: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_SPEEDGOAT: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_OTHER: u8 = 255;

}


impl Default for Heartbeat {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Heartbeat::default())
  }
}

impl rosidl_runtime_rs::Message for Heartbeat {
  type RmwMsg = super::msg::rmw::Heartbeat;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        source: msg.source,
        counter: msg.counter,
        publish_period: msg.publish_period,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      source: msg.source,
      counter: msg.counter,
      publish_period: msg.publish_period,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      source: msg.source,
      counter: msg.counter,
      publish_period: msg.publish_period,
    }
  }
}


// Corresponds to av_msgs__msg__AutonomyEnable
/// The dead-man, and the two actuation gates. Published ONLY by the supervisor;
/// no other node may generate, regenerate or modify it. vehicle_interface
/// forwards it verbatim.
///
/// Ceasing to publish is the primary disengagement mechanism. It signals
/// supervisor LIVENESS, not system health: the supervisor keeps publishing
/// through degraded coast and hand-back, because those need the authority this
/// message grants.
///
/// TWO GATES, ONE COUNTER, ONE DEAD-MAN. Losing the heartbeat drops both, so
/// the hard chain is unchanged by the split.
///
///   relays_enable      -> spdg_enable_relays.   Energise the actuators.
///   autonomous_enable  -> sys_autonomous_enable. Execute AV commands.
///
/// autonomous_enable IS A COMMAND-SOURCE SELECTOR, not an enable. With relays
/// closed and it false, the Speedgoat drives the actuators to follow the BACKUP
/// DRIVER's speed and steering inputs -- energised but transparent. The driver
/// is still driving. Setting it true switches the command source from the
/// driver to the AV stack.
///
/// Two consequences worth stating, because they are not obvious:
///
///   1. Being armed while waiting for the operator is benign. The exposure in
///      READY is not "live actuators with a speed cap the PC politely asks
///      for"; it is "actuators mirroring the driver", enforced in the
///      real-time target.
///
///   2. Disengagement is not a drop to unpowered. Clearing autonomous_enable
///      returns the actuators to driver-following immediately, which is the
///      behaviour of an ordinary ACC disengage rather than an uncommanded
///      vehicle. Relays can then open at leisure.
///
/// INVARIANT: autonomous_enable MUST NOT be true while relays_enable is false.
/// The reverse is normal and is the whole point of the split.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AutonomyEnable {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// MUST increment every message
    pub counter: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub relays_enable: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub autonomous_enable: bool,

}



impl Default for AutonomyEnable {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::AutonomyEnable::default())
  }
}

impl rosidl_runtime_rs::Message for AutonomyEnable {
  type RmwMsg = super::msg::rmw::AutonomyEnable;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        relays_enable: msg.relays_enable,
        autonomous_enable: msg.autonomous_enable,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      relays_enable: msg.relays_enable,
      autonomous_enable: msg.autonomous_enable,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      relays_enable: msg.relays_enable,
      autonomous_enable: msg.autonomous_enable,
    }
  }
}


// Corresponds to av_msgs__msg__ControlCommand
/// High-level control to vehicle_interface to Speedgoat.
///
/// `control_mode` resolves the velocity-versus-acceleration authority question
/// by construction: the Speedgoat reads one field to know which command is live,
/// rather than relying on a documented convention that eventually gets violated.
///
/// `lateral_active` is the lateral counterpart. Without it the Speedgoat cannot
/// distinguish "hold zero steer" from "no lateral authority", which are
/// different physical states. CommandLimits.lateral_authority never crosses the
/// boundary — vehicle_interface consumes it and clamps locally — so the
/// distinction has to travel with the command.
///
/// Published at a FIXED rate regardless of whether new inputs arrived, so that
/// a stalled upstream shows as a stalled counter rather than as silence that
/// could equally mean "nothing to say".

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ControlCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// <- pc_stamp_ns. Freshly sampled from a
    ///   MONOTONIC clock every transmission. Doubles
    ///   as the staleness token: a hung sender
    ///   repeating a datagram repeats the stamp, so
    ///   a separate counter is not required PROVIDED
    ///   the clock cannot step backwards. If the
    ///   stamp comes from the ROS clock, it can, and
    ///   a counter is needed after all.
    pub pc_stamp_ns: u64,

    /// MUST increment every message
    pub counter: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub control_mode: u8,

    /// false -> hold at measured angle (MVP, software)
    ///   -> release steering (once per-axis lands)
    pub lateral_active: bool,

    /// rad, ROAD WHEEL, left positive (REP-103).
    ///   The WIRE carries COLUMN angle;
    ///   vehicle_interface applies the ratio. See
    ///   SteeringReport for why the split is there.
    pub steering_angle: f32,

    /// rad/s, feedforward, 0 if unused
    pub steering_rate: f32,

    /// m/s, valid when control_mode is MODE_VELOCITY
    pub target_velocity: f32,

    /// m/s^2, valid when control_mode is MODE_ACCELERATION
    pub target_accel: f32,

}

impl ControlCommand {
    /// no longitudinal authority
    pub const MODE_NONE: u8 = 0;

    /// track target_velocity
    pub const MODE_VELOCITY: u8 = 1;

    /// track target_accel
    pub const MODE_ACCELERATION: u8 = 2;

}


impl Default for ControlCommand {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ControlCommand::default())
  }
}

impl rosidl_runtime_rs::Message for ControlCommand {
  type RmwMsg = super::msg::rmw::ControlCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        pc_stamp_ns: msg.pc_stamp_ns,
        counter: msg.counter,
        control_mode: msg.control_mode,
        lateral_active: msg.lateral_active,
        steering_angle: msg.steering_angle,
        steering_rate: msg.steering_rate,
        target_velocity: msg.target_velocity,
        target_accel: msg.target_accel,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      pc_stamp_ns: msg.pc_stamp_ns,
      counter: msg.counter,
      control_mode: msg.control_mode,
      lateral_active: msg.lateral_active,
      steering_angle: msg.steering_angle,
      steering_rate: msg.steering_rate,
      target_velocity: msg.target_velocity,
      target_accel: msg.target_accel,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      pc_stamp_ns: msg.pc_stamp_ns,
      counter: msg.counter,
      control_mode: msg.control_mode,
      lateral_active: msg.lateral_active,
      steering_angle: msg.steering_angle,
      steering_rate: msg.steering_rate,
      target_velocity: msg.target_velocity,
      target_accel: msg.target_accel,
    }
  }
}


// Corresponds to av_msgs__msg__VehicleStatus
/// Speedgoat to high-level computer, assembled over CAN by vehicle_interface
/// from spdg_can_translator's decoded topics (see spdg_can_translator's
/// CAN_BRIDGE_INTEGRATION_REVIEW.md). Previously documented as UDP; that
/// predates the CAN bridge work and no UDP transport remains.
/// Reports state the Speedgoat OWNS: the PC observes, it does not command.
///
/// REVISED for the updated signal dictionary. spdg_enable_feed and av_error_id
/// were DELETED and replaced by spdg_state, which exposes the Speedgoat's OWN
/// state machine. That is an improvement on what it replaces: one authoritative
/// state cannot report an inconsistent combination the way two independent
/// booleans could, and it supplies a readback for BOTH commanded gates, which
/// previously only existed for the relays.
///
///   spdg_enable_relays     -> Home -> Preset   (and initiates actuator homing)
///   sys_autonomous_enable  -> Preset -> Autonomous
///
/// Derived readbacks, for consumers that do not want to know the enum:
///   relays closed     == spdg_state in {SG_PRESET, SG_AUTONOMOUS, SG_TRANSITION}
///   relays open       == spdg_state in {SG_HOME, SG_IDLE}
///   AV commands live  == spdg_state == SG_AUTONOMOUS
///   e-stop            == spdg_state == SG_ESTOP
///
/// No boolean mirrors of those are published. Two representations of one fact
/// can disagree; the enum is the single source of truth.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct VehicleStatus {
    /// stamp filled by vehicle_interface on receipt
    pub header: std_msgs::msg::Header,

    /// MUST increment. NOT YET IN THE DICTIONARY --
    ///   no downlink or uplink counter exists, so
    ///   the dead-man is currently unimplementable
    ///   on both sides. Kept so the contract is
    ///   ready when heartbeats land.
    pub counter: u16,

    /// <- spdg_state. Authoritative.
    pub spdg_state: u8,

    /// <- sys_fault_status. FAULT_* above.
    pub fault_code: u8,

    /// <- sens_brake (Boolean, "detected brake
    ///   overtaking"). A DIRECT driver-override
    ///   signal, which previously had to be
    ///   inferred from av_error_id.
    pub brake_override: bool,

    /// pc_stamp_ns of the last command acted upon.
    ///   Round-trip latency = now - this, measured
    ///   entirely on the PC clock, so it needs no
    ///   clock synchronisation to be meaningful.
    ///   STILL NOT CONFIRMED as available.
    pub pc_stamp_echo: u64,

}

impl VehicleStatus {
    /// The values of the Speedgoat state machine's current_state, read from its
    /// Stateflow chart (low-level-control Homing2025aDOWN.slx, MAIN1/State Transition
    /// Table, 2026-10-18; PathPlanningWS ACTUATION_CHAIN_FINDINGS.md 3.1). Sent in
    /// the 0x2BD heartbeat. Idle (1) was added on 2026-10-21.
    /// Entry: startup or after an E-stop reset; relays open
    pub const SG_HOME: u8 = 0;

    /// Idle: relays open, waiting for the PC's relay
    ///   enable (spdg_enable_relays); then Preset
    pub const SG_IDLE: u8 = 1;

    /// relays closed, actuators follow the driver
    pub const SG_PRESET: u8 = 2;

    /// executing AV commands
    pub const SG_AUTONOMOUS: u8 = 3;

    /// relays closed, autonomy suspended: a driver
    ///   override, or the gear is not D. Back to
    ///   Preset once the autopilot request is off,
    ///   no override, gear D.
    pub const SG_TRANSITION: u8 = 4;

    /// EmergencyStop: kill switch, actuator or PC
    ///   comms lost, or the relays dropped while
    ///   armed. Left only by a Speedgoat-side reset.
    pub const SG_ESTOP: u8 = 5;

    /// sys_fault_status. A CODE, not a bitmask, so it cannot express two
    /// simultaneous faults -- see the interface review. Values from the dictionary's
    /// sys_fault_status sheet (2026-10-08 revision).
    ///
    /// It is the REASON FOR THE LAST TRANSITION, not a live fault (the Stateflow
    /// chart sets it on transitions and clears it only on others). In particular
    /// FAULT_AV_DISABLED stays set in Preset after every normal disengagement until
    /// the next entry to Autonomy. Codes 3, 4, 5 and 7 come with SG_ESTOP; 2 and 6
    /// with SG_TRANSITION. A consumer must not treat every non-zero code as a fault.
    /// no fault, ready to initiate
    pub const FAULT_NONE: u8 = 0;

    /// autonomous mode disabled
    pub const FAULT_AV_DISABLED: u8 = 1;

    /// manual driver input  -> driver override
    pub const FAULT_MANUAL_INPUT: u8 = 2;

    /// fault communicating with actuators
    pub const FAULT_ACTUATOR_COMMS: u8 = 3;

    /// fault communicating with the main PC
    pub const FAULT_PC_COMMS: u8 = 4;

    /// emergency stop pressed
    pub const FAULT_ESTOP: u8 = 5;

    /// gear not D (-> SG_TRANSITION)
    pub const FAULT_GEAR_INCORRECT: u8 = 6;

    /// relays dropped while armed (-> SG_ESTOP)
    pub const FAULT_RELAYS_DISABLED: u8 = 7;

}


impl Default for VehicleStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::VehicleStatus::default())
  }
}

impl rosidl_runtime_rs::Message for VehicleStatus {
  type RmwMsg = super::msg::rmw::VehicleStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        spdg_state: msg.spdg_state,
        fault_code: msg.fault_code,
        brake_override: msg.brake_override,
        pc_stamp_echo: msg.pc_stamp_echo,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      spdg_state: msg.spdg_state,
      fault_code: msg.fault_code,
      brake_override: msg.brake_override,
      pc_stamp_echo: msg.pc_stamp_echo,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      spdg_state: msg.spdg_state,
      fault_code: msg.fault_code,
      brake_override: msg.brake_override,
      pc_stamp_echo: msg.pc_stamp_echo,
    }
  }
}


// Corresponds to av_msgs__msg__VehicleFault
/// SUPERSEDED for the Speedgoat interface. The updated dictionary defines
/// sys_fault_status as a flat UInt8 CODE with six values, not a bitmask, so
/// VehicleStatus.fault_code carries it directly and this mask is unused on
/// that path. Retained because a bitmask remains the right shape if the
/// low-level team ever needs to report two simultaneous faults -- which a
/// single code cannot do, and which is raised as an open question.
///
/// Bit mask of faults reported by the Speedgoat real-time target. These are
/// conditions the Speedgoat detects and acts on itself; the high-level computer
/// observes them but has no authority over them.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct VehicleFault {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mask: u32,

}

impl VehicleFault {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const NONE: u32 = 0;

    /// enable counter failed to increment
    pub const DEADMAN_TIMEOUT: u32 = 1;

    /// NaN, out of range, or rate violation
    pub const COMMAND_INVALID: u32 = 2;

    /// commanded vs measured steering mismatch
    pub const STEERING_DIVERGENCE: u32 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const ACTUATOR_OVERCURRENT: u32 = 8;

    /// no response from an actuator
    pub const ACTUATOR_TIMEOUT: u32 = 16;

    /// output stage active with the relay open,
    ///   persisting beyond the settling threshold
    pub const RELAY_MISMATCH: u32 = 32;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SELFTEST_FAILED: u32 = 64;

    /// wheel speed or IMU signal implausible
    pub const SENSOR_INVALID: u32 = 128;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const ESTOP_ASSERTED: u32 = 256;

    /// safety task missed its deadline
    pub const OVERRUN: u32 = 512;

}


impl Default for VehicleFault {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::VehicleFault::default())
  }
}

impl rosidl_runtime_rs::Message for VehicleFault {
  type RmwMsg = super::msg::rmw::VehicleFault;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mask: msg.mask,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      mask: msg.mask,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      mask: msg.mask,
    }
  }
}


// Corresponds to av_msgs__msg__SteeringReport
/// Measured steering state. Closes the loop for Stanley.
///
/// UNITS -- ROAD WHEEL, NOT COLUMN. CONFIRMED: sens_steer_angle on the wire is
/// the STEERING COLUMN angle. Everything in ROS is road-wheel angle, matching
/// Stanley's kinematic bicycle model and ROS convention. vehicle_interface owns
/// the conversion in both directions, so the steering ratio lives in exactly one
/// node as a parameter.
///
///   wire (column)  <--- ratio --->  ROS (road wheel)
///   ~±7.8 rad lock                  ~±0.52 rad lock
///
/// THE RATIO MAY NOT BE A CONSTANT. Variable-ratio racks are common; if this
/// vehicle has one, a scalar is wrong at large angles and a lookup table is
/// needed. Measure it on the bench rather than taking it from a spec sheet.
///
///   angle            <- sens_steer_angle, converted to road wheel
///   commanded_angle  <- steering_report, converted to road wheel. This is the
///                       Speedgoat's echo of what it is tracking, NOT what the
///                       PC sent -- divergence indicates the link or the
///                       validity check dropped something.
///
/// MVP SCOPE: `rate` and `torque` absent. Override is detected Speedgoat-side
/// and reported via VehicleStatus.deactivation_reason.
///
/// Measurement only. Authority state lives in VehicleStatus.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SteeringReport {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// rad, ROAD WHEEL, left positive (REP-103)
    pub angle: f32,

    /// rad, ROAD WHEEL, Speedgoat's tracked command
    pub commanded_angle: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub valid: bool,

}



impl Default for SteeringReport {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SteeringReport::default())
  }
}

impl rosidl_runtime_rs::Message for SteeringReport {
  type RmwMsg = super::msg::rmw::SteeringReport;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        angle: msg.angle,
        commanded_angle: msg.commanded_angle,
        valid: msg.valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      angle: msg.angle,
      commanded_angle: msg.commanded_angle,
      valid: msg.valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      angle: msg.angle,
      commanded_angle: msg.commanded_angle,
      valid: msg.valid,
    }
  }
}


// Corresponds to av_msgs__msg__VelocityReport
/// Vehicle-frame velocity estimated on the Speedgoat from wheel speeds and
/// inertial signals. Available under GNSS loss, so it remains usable as a CACC
/// and localization input in degraded modes.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct VelocityReport {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// m/s, x forward
    pub longitudinal_velocity: f32,

    /// m/s, y left
    pub lateral_velocity: f32,

    /// rad/s, counter-clockwise positive
    pub yaw_rate: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub valid: bool,

}



impl Default for VelocityReport {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::VelocityReport::default())
  }
}

impl rosidl_runtime_rs::Message for VelocityReport {
  type RmwMsg = super::msg::rmw::VelocityReport;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        longitudinal_velocity: msg.longitudinal_velocity,
        lateral_velocity: msg.lateral_velocity,
        yaw_rate: msg.yaw_rate,
        valid: msg.valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      longitudinal_velocity: msg.longitudinal_velocity,
      lateral_velocity: msg.lateral_velocity,
      yaw_rate: msg.yaw_rate,
      valid: msg.valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      longitudinal_velocity: msg.longitudinal_velocity,
      lateral_velocity: msg.lateral_velocity,
      yaw_rate: msg.yaw_rate,
      valid: msg.valid,
    }
  }
}


// Corresponds to av_msgs__msg__WheelSpeeds
/// Individual wheel speeds as measured at the Speedgoat.
///
/// NOT WIRED FOR MVP. sens_wheel_spd_* arrive at the Speedgoat from the vehicle
/// but are not forwarded upstream; VelocityReport carries the fused estimate
/// instead. Retained because it is the only independent velocity source
/// available to localization when LiDAR odometry degenerates -- worth revisiting
/// after bring-up rather than designing out now.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WheelSpeeds {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// rad/s
    pub front_left: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub front_right: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rear_left: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rear_right: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub valid: bool,

}



impl Default for WheelSpeeds {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::WheelSpeeds::default())
  }
}

impl rosidl_runtime_rs::Message for WheelSpeeds {
  type RmwMsg = super::msg::rmw::WheelSpeeds;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        front_left: msg.front_left,
        front_right: msg.front_right,
        rear_left: msg.rear_left,
        rear_right: msg.rear_right,
        valid: msg.valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      front_left: msg.front_left,
      front_right: msg.front_right,
      rear_left: msg.rear_left,
      rear_right: msg.rear_right,
      valid: msg.valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      front_left: msg.front_left,
      front_right: msg.front_right,
      rear_left: msg.rear_left,
      rear_right: msg.rear_right,
      valid: msg.valid,
    }
  }
}


// Corresponds to av_msgs__msg__ActuatorReport
/// Measured actuator positions.
///
///   throttle_position <- sens_throttle
///   brake_position    <- sens_brake
///   commanded_velocity <- velocity_report (Speedgoat's echo of the speed
///                         command it is tracking)
///
/// MVP SCOPE: no commanded throttle or brake position. The Speedgoat closes
/// those loops internally and the PC commands velocity or acceleration, not
/// pedal position, so a pedal-level command echo would have nothing to compare
/// against on this side.
///
/// Measurement only. Authority lives in
/// VehicleStatus.longitudinal_output_active.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActuatorReport {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// 0.0 to 1.0. See README: normalisation basis
    pub throttle_position: f32,

    /// 0.0 to 1.0
    pub brake_position: f32,

    /// m/s, Speedgoat's echo of its tracked command
    pub commanded_velocity: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub valid: bool,

}



impl Default for ActuatorReport {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ActuatorReport::default())
  }
}

impl rosidl_runtime_rs::Message for ActuatorReport {
  type RmwMsg = super::msg::rmw::ActuatorReport;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        throttle_position: msg.throttle_position,
        brake_position: msg.brake_position,
        commanded_velocity: msg.commanded_velocity,
        valid: msg.valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      throttle_position: msg.throttle_position,
      brake_position: msg.brake_position,
      commanded_velocity: msg.commanded_velocity,
      valid: msg.valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      throttle_position: msg.throttle_position,
      brake_position: msg.brake_position,
      commanded_velocity: msg.commanded_velocity,
      valid: msg.valid,
    }
  }
}


// Corresponds to av_msgs__msg__LeaderState
/// The leader as understood by perception. Replaces what V2V would have
/// supplied directly, and is the single contract both planning and CACC consume,
/// so that they cannot disagree about what the leader is doing.
///
/// TIMESTAMP SEMANTICS: header.stamp is the time this estimate is VALID AT,
/// derived from sensor time. It is NOT the publication time. Control must
/// age-compensate from this stamp to the control instant.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LeaderState {
    /// stamp = time of validity, frame_id = estimate frame
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub track_id: u32,

    /// identity switch or re-acquisition this cycle
    pub track_id_changed: bool,

    /// CONFIDENCE -- two numbers, because they answer different questions and can
    /// diverge. A confidently-classified vehicle can be weakly associated (two
    /// similar cars close together); a well-tracked object can be weakly classified
    /// (partial occlusion). Collapsing them into one number loses the distinction
    /// that tells you WHICH failure is happening.
    /// 0.0-1.0, detector: is this object a vehicle
    pub detection_confidence: f32,

    /// 0.0-1.0, tracker: association and track quality
    pub tracking_confidence: f32,

    /// TRUE when a real detection was associated to the leader track this cycle.
    /// FALSE when the tracker's output is a prediction with no supporting detection.
    ///
    /// This is NOT redundant with `mode`. They sit at different pipeline levels:
    /// this field is the object pipeline's per-frame fact, `mode` is the estimator's
    /// judgement about whether the ESTIMATE is usable. The estimator can be
    /// MODE_TRACKING on radar Doppler alone while the object detector missed the
    /// frame entirely.
    ///
    /// PURELY DIAGNOSTIC. The supervisor never reads it. Its job is to answer WHY
    /// the mode is what it is -- detector miss, association failure, or genuine
    /// occlusion -- which is otherwise not recoverable from a bag.
    ///
    /// CHANGED IN REVISION 3: the r2 truth table declared
    /// detection_this_frame=true with MODE_COASTING to be invalid. Under the
    /// dimension-completeness rule that combination is LEGITIMATE and expected: a
    /// radar-only detection is associated but does not constrain lateral position,
    /// so the estimate demotes to COASTING while a detection genuinely occurred.
    /// Do not assert the old invariant.
    ///
    /// The checkable invariants are now on `age`, which is stronger because it does
    /// not depend on which pipeline level a consumer is reasoning about:
    ///
    ///   MODE_TRACKING  <->  age <= t_measured_max
    ///   MODE_COASTING  <->  t_measured_max < age <= t_coast_max
    ///   MODE_LOST      ->   age > t_coast_max, or a stddev / identity trigger
    pub detection_this_frame: bool,

    /// bitwise OR of SOURCE_* that measured this cycle
    pub source_mask: u16,

    /// Identity verdict, republished from LeaderDesignation so that consumers
    /// reading only LeaderState (the supervisor, control) get it without a second
    /// subscription. The full diagnostic detail -- which checks failed, margins --
    /// stays on LeaderDesignation for the operator interface and bag analysis.
    ///
    /// ORTHOGONAL TO `mode`. mode is about the estimate; this is about the object.
    pub lock: super::msg::LeaderLock,

    /// ---- UNCONFIRMED BY PERCEPTION AS OF THIS REVISION -------------------------
    /// The kinematic block below is still pending confirmation that it can be
    /// produced at usable noise and lag. `accel` in particular used to arrive over
    /// V2V and now has to be estimated; if it is not achievable, CACC drops its
    /// feedforward term and runs feedback-only with a larger minimum headway.
    /// Covariances are only useful if they reflect estimated uncertainty rather than
    /// a fixed constant. See perception review, questions P1 and P2.
    pub pose: geometry_msgs::msg::PoseWithCovariance,


    // This member is not documented.
    #[allow(missing_docs)]
    pub twist: geometry_msgs::msg::TwistWithCovariance,


    // This member is not documented.
    #[allow(missing_docs)]
    pub accel: geometry_msgs::msg::AccelWithCovariance,

    /// ---------------------------------------------------------------------------
    /// FRAME: range and lateral_offset are the leader's position in the EGO BODY
    /// FRAME -- x forward, y left. They are not path-relative.
    ///
    /// This is stated explicitly because "lateral offset" has two plausible readings
    /// that diverge badly on a curve: offset from the ego heading (a straight line)
    /// and offset from the reference path (a curve). At 40 m ahead on a 100 m radius
    /// they differ by roughly 8 m, which is enough to make an in-lane gate reject
    /// the correct leader exactly where curvature is highest.
    ///
    /// Path-relative quantities -- arc-length gap, cross-track error against the
    /// reference path -- are deliberately NOT here. Computing them requires the
    /// reference path, which the optimizer builds from the leader trail, which is
    /// built from this message. Putting them here would create a dependency cycle.
    /// They are computed planner-side, where the path already exists.
    ///
    /// Consequence for consumers: `range` UNDERSTATES the distance the follower must
    /// travel to reach the leader on a curve. For gap control that error is in the
    /// conservative direction, but it is an error, and it grows with curvature.
    /// m, leader position x in ego body frame
    pub range: f32,

    /// m/s, d(range)/dt, closing negative.
    ///   Radar Doppler preferred over differentiated range.
    pub range_rate: f32,

    /// m, leader position y in ego body frame, left positive
    pub lateral_offset: f32,

    /// s, since the last DIMENSION-COMPLETE measurement,
    ///   0 when tracking. Redefined in revision 3:
    ///   previously "since the last real measurement",
    ///   which was ambiguous under partial-sensor
    ///   cycles. This is the field the mode
    ///   invariants above are defined on.
    pub age: f32,

}

impl LeaderState {
    /// MODE -- WHAT THIS FIELD IS A STATEMENT ABOUT
    ///
    /// `mode` describes the USABILITY OF THE ESTIMATE, not the state of the object
    /// detector. Each value maps to a distinct downstream action, and that mapping
    /// is the definition:
    ///
    ///   MODE_ACQUIRING  supervisor will not engage        -> no usable leader yet
    ///   MODE_TRACKING   full authority, nominal headway   -> measurement-backed
    ///   MODE_COASTING   increased headway, reduced cap    -> propagated, still credible
    ///   MODE_LOST       minimum risk stop                 -> no longer credible
    ///
    /// Four modes, four distinct actions. A distinction that does NOT change what
    /// the follower does belongs in a different field, not a fifth mode. In
    /// particular, "the camera pipeline missed this frame but radar measured
    /// cleanly" is still MODE_TRACKING, because nothing downstream should change.
    /// That per-frame fact lives in `detection_this_frame`.
    ///
    /// DIMENSION COMPLETENESS -- what counts as "measured"
    ///
    /// The sensors constrain different dimensions. Radar gives direct Doppler range
    /// rate and strong longitudinal position, but weak lateral. Cameras give strong
    /// lateral and no range rate. So "was the leader measured" has no single answer,
    /// and a naive any-source rule reports MODE_TRACKING while lateral position
    /// propagates freely on a motion model -- which is exactly what the leader trail
    /// and the reference path are built from.
    ///
    /// RULE: a cycle is DIMENSION-COMPLETE when BOTH longitudinal and lateral
    /// position are measurement-constrained within tolerance. A radar-only cycle is
    /// therefore NOT dimension-complete and demotes to MODE_COASTING after
    /// t_measured_max -- degraded but usable, which is precisely true.
    ///
    /// See perception review r3, question P16: if sustained radar-only operation
    /// turns out to be common, the binary may be too blunt and per-dimension ages
    /// should be exposed instead.
    /// searching, no lock yet
    pub const MODE_ACQUIRING: u8 = 0;

    /// dimension-complete measurement within t_measured_max
    pub const MODE_TRACKING: u8 = 1;

    /// propagated; no dimension-complete measurement
    pub const MODE_COASTING: u8 = 2;

    /// no longer credible
    pub const MODE_LOST: u8 = 3;

    /// CLASSIFICATION RULE -- demote fast, promote slowly. The asymmetry is
    /// deliberate: one good frame after an occlusion is not evidence the occlusion
    /// is over, and a symmetric rule chatters at the boundary, which oscillates the
    /// follower's headway visibly.
    ///
    ///   ACQUIRING -> TRACKING   N_acquire consecutive dimension-complete cycles,
    ///                           association gate passed, both confidences above
    ///                           threshold, lateral_offset inside the in-lane gate
    ///   TRACKING  -> COASTING   age > t_measured_max
    ///   COASTING  -> TRACKING   N_recover consecutive dimension-complete cycles
    ///   COASTING  -> LOST       age > t_coast_max, OR position stddev > sigma_max,
    ///                           OR track_id_changed with no re-acquisition
    ///   any       -> ACQUIRING  on disengage, or operator re-designation
    ///
    /// Proposed starting values, all to be measured rather than trusted:
    ///   N_acquire        10 cycles (~0.5 s at 20 Hz)
    ///   t_measured_max   0.15 s (~3 cycles)
    ///   N_recover        3 cycles
    ///   t_coast_max      1.5 s   (from 0.5*sigma_a*t^2 against a 5 m standstill gap)
    ///   sigma_max        ~1.0 m  (well inside the lane half-width)
    /// SOURCE_* identifies which sensors CONTRIBUTED A MEASUREMENT to this cycle's
    /// estimate -- not which sensors are healthy or available. A sensor that is
    /// publishing normally but whose data was gated out does not set its bit.
    ///
    /// uint16 rather than uint8 because the platform carries six range sensors
    /// (Ouster OS1, RoboSense EM4, four E1R) plus four cameras plus the radar, and
    /// a per-modality mask cannot express which unit contributed. Allocation below
    /// is a PROPOSAL pending confirmation -- see the perception review, question P13.
    pub const SOURCE_NONE: u16 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_OUSTER: u16 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_ROBOSENSE_EM4: u16 = 2;

    /// any of the four; per-unit if needed
    pub const SOURCE_ROBOSENSE_E1R: u16 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_RADAR_ARS548: u16 = 8;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SOURCE_CAMERA_FRONT: u16 = 16;

    /// any non-front camera
    pub const SOURCE_CAMERA_OTHER: u16 = 32;

    /// synthetic ground truth, simulation only
    pub const SOURCE_ORACLE: u16 = 32768;

}


impl Default for LeaderState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LeaderState::default())
  }
}

impl rosidl_runtime_rs::Message for LeaderState {
  type RmwMsg = super::msg::rmw::LeaderState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        mode: msg.mode,
        track_id: msg.track_id,
        track_id_changed: msg.track_id_changed,
        detection_confidence: msg.detection_confidence,
        tracking_confidence: msg.tracking_confidence,
        detection_this_frame: msg.detection_this_frame,
        source_mask: msg.source_mask,
        lock: super::msg::LeaderLock::into_rmw_message(std::borrow::Cow::Owned(msg.lock)).into_owned(),
        pose: geometry_msgs::msg::PoseWithCovariance::into_rmw_message(std::borrow::Cow::Owned(msg.pose)).into_owned(),
        twist: geometry_msgs::msg::TwistWithCovariance::into_rmw_message(std::borrow::Cow::Owned(msg.twist)).into_owned(),
        accel: geometry_msgs::msg::AccelWithCovariance::into_rmw_message(std::borrow::Cow::Owned(msg.accel)).into_owned(),
        range: msg.range,
        range_rate: msg.range_rate,
        lateral_offset: msg.lateral_offset,
        age: msg.age,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      mode: msg.mode,
      track_id: msg.track_id,
      track_id_changed: msg.track_id_changed,
      detection_confidence: msg.detection_confidence,
      tracking_confidence: msg.tracking_confidence,
      detection_this_frame: msg.detection_this_frame,
      source_mask: msg.source_mask,
        lock: super::msg::LeaderLock::into_rmw_message(std::borrow::Cow::Borrowed(&msg.lock)).into_owned(),
        pose: geometry_msgs::msg::PoseWithCovariance::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pose)).into_owned(),
        twist: geometry_msgs::msg::TwistWithCovariance::into_rmw_message(std::borrow::Cow::Borrowed(&msg.twist)).into_owned(),
        accel: geometry_msgs::msg::AccelWithCovariance::into_rmw_message(std::borrow::Cow::Borrowed(&msg.accel)).into_owned(),
      range: msg.range,
      range_rate: msg.range_rate,
      lateral_offset: msg.lateral_offset,
      age: msg.age,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      mode: msg.mode,
      track_id: msg.track_id,
      track_id_changed: msg.track_id_changed,
      detection_confidence: msg.detection_confidence,
      tracking_confidence: msg.tracking_confidence,
      detection_this_frame: msg.detection_this_frame,
      source_mask: msg.source_mask,
      lock: super::msg::LeaderLock::from_rmw_message(msg.lock),
      pose: geometry_msgs::msg::PoseWithCovariance::from_rmw_message(msg.pose),
      twist: geometry_msgs::msg::TwistWithCovariance::from_rmw_message(msg.twist),
      accel: geometry_msgs::msg::AccelWithCovariance::from_rmw_message(msg.accel),
      range: msg.range,
      range_rate: msg.range_rate,
      lateral_offset: msg.lateral_offset,
      age: msg.age,
    }
  }
}


// Corresponds to av_msgs__msg__LeaderSelection
/// Output of leader_selector. Published every cycle, whether or not a leader is
/// designated -- silence must mean a dead node, never "nothing to report".
///
/// This is NOT LeaderState. The estimator remains the sole publisher of
/// LeaderState; this message carries the selector's verdict and the evidence
/// behind it. Splitting them keeps one publisher per topic and lets the two
/// nodes run at different rates.
///
/// LOCK QUALITY -- why this message is more than a track_id
///
/// Promotion from MODE_ACQUIRING to MODE_TRACKING is a JOINT decision that
/// neither node can make alone:
///
///   selector owns   "is this the right object, and has that been stable"
///   estimator owns  "is the state estimate good enough to drive on"
///
/// The estimator publishes `mode` but cannot evaluate the selector's half. The
/// lock-quality fields below are that half, published so the estimator can AND
/// them with its own dimension-completeness test.
///
/// Both nodes count cycles, and that is correct rather than duplicated: they
/// count different predicates over different quantities. Consequence worth
/// knowing -- time to promote is the MAX of the two dwells, not either alone,
/// so engagement can take longer than N_acquire suggests.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LeaderSelection {
    /// stamp = the object list's validity time,
    ///   NOT publish time. Same rule as LeaderState.
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status: u8,

    /// 0 when there is no designation
    pub designated_track_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub designation_valid: bool,

    /// ---- lock quality: the selector's half of the promotion predicate ----------
    /// designated candidate passed every gate
    pub gate_passed: bool,

    /// p_in_path above threshold
    pub in_path_gate_passed: bool,

    /// both confidences above their thresholds
    pub confidence_gate_passed: bool,

    /// score of the designated candidate, 0.0-1.0
    pub lock_score: f32,

    /// consecutive cycles the designation has held
    pub dwell_cycles: u16,

    /// N_acquire or N_switch, whichever applies now
    pub dwell_required: u16,

    /// how far ahead the designated candidate was,
    ///   IN THE UNITS OF THE SELECTION RULE. Under
    ///   nearest-ahead selection that is METRES of
    ///   arc length to the next candidate, not a
    ///   score difference: there is no score to
    ///   subtract, and inventing one to fill this
    ///   field would read as information nobody
    ///   measured.
    ///   SMALL MARGIN IS A WARNING: a leader chosen
    ///   by a metre over a similar adjacent vehicle
    ///   is a latch that could as easily have gone
    ///   the other way. It matters MORE here than
    ///   under a switching selector, because nothing
    ///   re-examines the choice afterwards: this is
    ///   the only record that the acquisition was
    ///   ambiguous.
    pub runner_up_margin: f32,

    /// ---- path prediction ------------------------------------------------------
    /// which predictor produced d_perp this cycle
    pub path_predictor: u8,

    /// m, 0.0 if no trail. Drives the switch from
    ///   arc to trail once it exceeds the minimum.
    pub trail_length: f32,

    /// ---- identity changes -----------------------------------------------------
    /// ORIGINATES HERE. LeaderState.track_id_changed
    ///   is the estimator forwarding this flag.
    pub track_id_changed: bool,

    /// 0 if there was no prior designation
    pub previous_track_id: u32,

    /// ---- evidence -------------------------------------------------------------
    /// designated first, then ranked.
    /// Bounded to avoid allocation in the loop, and
    /// because a scene with more than eight gated
    /// candidates is not one to engage in anyway.
    pub candidates: rosidl_runtime_rs::BoundedSequence<super::msg::rmw::LeaderCandidate, 8>,

    /// ---- the proposal (fantastico_tracking, 2026-10-16) ------------------------
    /// While nothing is latched the selector still ranks the candidates every cycle;
    /// the best one is the PROPOSAL: the vehicle an engage would latch. The HMI shows
    /// it before the operator engages, so latching is never a surprise. An engage on
    /// a ready proposal latches exactly that vehicle on that cycle.
    /// the follower will latch: the operator engaged and
    ///   no loss since (a loss disarms: engage again)
    pub armed: bool,

    /// 0 when there is no proposal or a leader is latched
    pub proposed_track_id: u32,

    /// consecutive cycles it has been the best candidate
    pub proposal_dwell_cycles: u16,

    /// dwell met with a clear margin: an engage latches it now
    pub proposal_ready: bool,

}

impl LeaderSelection {
    /// nothing survived the gate
    pub const STATUS_NO_CANDIDATES: u8 = 0;

    /// candidates exist, none scored above score_min
    pub const STATUS_BELOW_THRESHOLD: u8 = 1;

    /// a leading candidate exists, dwell not yet met
    pub const STATUS_CONVERGING: u8 = 2;

    /// designation stable and gates passed
    pub const STATUS_LOCKED: u8 = 3;

    /// a challenger is accumulating dwell against the incumbent.
    ///   NEVER SET by leader_latch_node: once
    ///   latched, no other vehicle can become the
    ///   leader, so there are no challengers. Kept
    ///   for a selector that re-decides; a consumer
    ///   must not treat its absence as a fault.
    pub const STATUS_SWITCHING: u8 = 4;

    /// the designated track disappeared
    pub const STATUS_LOST: u8 = 5;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PREDICTOR_NONE: u8 = 0;

    /// acquisition: ego curvature, wide corridor
    pub const PREDICTOR_YAW_RATE_ARC: u8 = 1;

    /// maintenance: the leader's own measured path
    pub const PREDICTOR_LEADER_TRAIL: u8 = 2;

}


impl Default for LeaderSelection {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LeaderSelection::default())
  }
}

impl rosidl_runtime_rs::Message for LeaderSelection {
  type RmwMsg = super::msg::rmw::LeaderSelection;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        status: msg.status,
        designated_track_id: msg.designated_track_id,
        designation_valid: msg.designation_valid,
        gate_passed: msg.gate_passed,
        in_path_gate_passed: msg.in_path_gate_passed,
        confidence_gate_passed: msg.confidence_gate_passed,
        lock_score: msg.lock_score,
        dwell_cycles: msg.dwell_cycles,
        dwell_required: msg.dwell_required,
        runner_up_margin: msg.runner_up_margin,
        path_predictor: msg.path_predictor,
        trail_length: msg.trail_length,
        track_id_changed: msg.track_id_changed,
        previous_track_id: msg.previous_track_id,
        candidates: msg.candidates,
        armed: msg.armed,
        proposed_track_id: msg.proposed_track_id,
        proposal_dwell_cycles: msg.proposal_dwell_cycles,
        proposal_ready: msg.proposal_ready,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      status: msg.status,
      designated_track_id: msg.designated_track_id,
      designation_valid: msg.designation_valid,
      gate_passed: msg.gate_passed,
      in_path_gate_passed: msg.in_path_gate_passed,
      confidence_gate_passed: msg.confidence_gate_passed,
      lock_score: msg.lock_score,
      dwell_cycles: msg.dwell_cycles,
      dwell_required: msg.dwell_required,
      runner_up_margin: msg.runner_up_margin,
      path_predictor: msg.path_predictor,
      trail_length: msg.trail_length,
      track_id_changed: msg.track_id_changed,
      previous_track_id: msg.previous_track_id,
        candidates: msg.candidates.clone(),
      armed: msg.armed,
      proposed_track_id: msg.proposed_track_id,
      proposal_dwell_cycles: msg.proposal_dwell_cycles,
      proposal_ready: msg.proposal_ready,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      status: msg.status,
      designated_track_id: msg.designated_track_id,
      designation_valid: msg.designation_valid,
      gate_passed: msg.gate_passed,
      in_path_gate_passed: msg.in_path_gate_passed,
      confidence_gate_passed: msg.confidence_gate_passed,
      lock_score: msg.lock_score,
      dwell_cycles: msg.dwell_cycles,
      dwell_required: msg.dwell_required,
      runner_up_margin: msg.runner_up_margin,
      path_predictor: msg.path_predictor,
      trail_length: msg.trail_length,
      track_id_changed: msg.track_id_changed,
      previous_track_id: msg.previous_track_id,
      candidates: msg.candidates,
      armed: msg.armed,
      proposed_track_id: msg.proposed_track_id,
      proposal_dwell_cycles: msg.proposal_dwell_cycles,
      proposal_ready: msg.proposal_ready,
    }
  }
}


// Corresponds to av_msgs__msg__LeaderCandidate
/// One scored candidate from a single selector cycle.
///
/// The same shape is used for the designated leader and for the runners-up, so
/// a consumer can compare them directly rather than parsing two layouts. That
/// reuse is why this is a nested message rather than fields inlined into
/// LeaderSelection.
///
/// Rejected candidates ARE included, with gate_result naming the gate that
/// rejected them. This is what turns "no candidates" -- undiagnosable -- into
/// "three objects, all rejected on corridor width", which points at the path
/// predictor rather than at the detector.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LeaderCandidate {

    // This member is not documented.
    #[allow(missing_docs)]
    pub track_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gate_result: u8,

    /// 0.0-1.0 combined score. 0.0 if gated out.
    pub score: f32,

    /// 0.0-1.0 in-path probability
    pub p_in_path: f32,

    /// 0.0-1.0, from the detector
    pub detection_confidence: f32,

    /// 0.0-1.0, existence probability or M-of-N proxy
    pub tracking_confidence: f32,

    /// m, candidate x in ego body frame
    pub range: f32,

    /// m, candidate y in ego body frame, left positive
    pub lateral_offset: f32,

    /// m, perpendicular distance to the PREDICTED PATH.
    ///   Differs from lateral_offset on a curve --
    ///   that difference is the whole reason the path
    ///   predictor exists.
    pub d_perp: f32,

}

impl LeaderCandidate {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const GATE_PASSED: u8 = 0;

    /// not a vehicle class
    pub const GATE_REJECT_CLASS: u8 = 1;

    /// behind ego, or beyond the sensor horizon
    pub const GATE_REJECT_RANGE: u8 = 2;

    /// outside the corridor around the predicted path
    pub const GATE_REJECT_CORRIDOR: u8 = 3;

    /// implausible closing speed
    pub const GATE_REJECT_RANGE_RATE: u8 = 4;

    /// track still tentative, not confirmed
    pub const GATE_REJECT_UNCONFIRMED: u8 = 5;

    /// track has no recent measurement
    pub const GATE_REJECT_STALE: u8 = 6;

}


impl Default for LeaderCandidate {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LeaderCandidate::default())
  }
}

impl rosidl_runtime_rs::Message for LeaderCandidate {
  type RmwMsg = super::msg::rmw::LeaderCandidate;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        track_id: msg.track_id,
        gate_result: msg.gate_result,
        score: msg.score,
        p_in_path: msg.p_in_path,
        detection_confidence: msg.detection_confidence,
        tracking_confidence: msg.tracking_confidence,
        range: msg.range,
        lateral_offset: msg.lateral_offset,
        d_perp: msg.d_perp,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      track_id: msg.track_id,
      gate_result: msg.gate_result,
      score: msg.score,
      p_in_path: msg.p_in_path,
      detection_confidence: msg.detection_confidence,
      tracking_confidence: msg.tracking_confidence,
      range: msg.range,
      lateral_offset: msg.lateral_offset,
      d_perp: msg.d_perp,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      track_id: msg.track_id,
      gate_result: msg.gate_result,
      score: msg.score,
      p_in_path: msg.p_in_path,
      detection_confidence: msg.detection_confidence,
      tracking_confidence: msg.tracking_confidence,
      range: msg.range,
      lateral_offset: msg.lateral_offset,
      d_perp: msg.d_perp,
    }
  }
}


// Corresponds to av_msgs__msg__LeaderLock
/// Verdict on whether the designated track is still trustworthy AS AN IDENTITY.
///
/// A typed nested message, not local constants, because the verdict is
/// meaningful detached from either message that carries it: LeaderDesignation
/// produces it, LeaderState republishes it, and the operator interface renders
/// it. Same pattern as SystemFault and Reason.
///
/// ORTHOGONAL TO LeaderState.mode. mode says whether the ESTIMATE is
/// measurement-backed; this says whether the estimate is of the RIGHT OBJECT.
/// The dangerous quadrant is the one mode cannot express on its own: a
/// well-measured, confidently-tracked WRONG vehicle.
///
///                   | lock LOCKED       | lock AMBIGUOUS
///   mode TRACKING   | nominal           | well measured, possibly wrong car
///   mode COASTING   | occluded, fine    | degrade and alert

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LeaderLock {

    // This member is not documented.
    #[allow(missing_docs)]
    pub state: u8,

}

impl LeaderLock {
    /// nothing designated
    pub const NONE: u8 = 0;

    /// designation received, still validating
    pub const PENDING: u8 = 1;

    /// all checks passing
    pub const LOCKED: u8 = 2;

    /// a non-identity check failing, still the right object
    pub const DEGRADED: u8 = 3;

    /// a swap is plausible and would be undetectable
    pub const AMBIGUOUS: u8 = 4;

    /// binding void; requires re-designation (fantastico_tracking since
    ///   2026-10-16: the follower disarms on BROKEN / LOST, the operator engages again)
    pub const BROKEN: u8 = 5;

}


impl Default for LeaderLock {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LeaderLock::default())
  }
}

impl rosidl_runtime_rs::Message for LeaderLock {
  type RmwMsg = super::msg::rmw::LeaderLock;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        state: msg.state,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      state: msg.state,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      state: msg.state,
    }
  }
}


// Corresponds to av_msgs__msg__LeaderDesignation
/// leader_selector output: the current designation and its per-cycle validation.
///
/// ONE MESSAGE, NOT TWO. The binding and its verdict are meaningless apart, and
/// on separate topics a consumer could pair a fresh verdict with a stale
/// designation. Same reasoning as path_id correlating SpeedLimit to
/// ReferencePath.
///
/// Under manual designation the selector no longer CHOOSES -- it VALIDATES.
/// No scoring, no argmax, no automatic switching. A failing check degrades or
/// breaks the lock; it never silently re-targets.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LeaderDesignation {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub counter: u16,

    /// ---- the binding ----------------------------------------------------------
    /// track_id alone is NOT a durable handle: trackers recycle ids after a track
    /// dies. The binding is the pair (track_id, track_created) and BOTH must match
    /// for the designation to hold.
    pub track_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub track_created: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub designated_at: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub operator_id: std::string::String,

    /// ---- verdict --------------------------------------------------------------
    pub lock: super::msg::LeaderLock,

    /// bitwise OR of CHECK_*
    pub failed_checks: u16,

    /// established, cleared or broken this cycle.
    ///   Trail builder MUST rebuild on this.
    pub designation_changed: bool,

    /// ---- quality scalars ------------------------------------------------------
    /// Exposed rather than collapsed into one 0-1 score, because each drives a
    /// different response and a scalar loses which check is failing.
    /// m, distance to the nearest OTHER confirmed
    ///   track. Small means a swap would be
    ///   undetectable. Drives CHECK_AMBIGUOUS_NEIGHBOUR.
    pub ambiguity_margin: f32,

    /// m, perpendicular distance to the trail
    pub trail_offset: f32,

    /// m, extent difference vs the snapshot
    pub size_residual: f32,

    /// cycles since the last failing check
    pub consecutive_valid: u32,

    /// cycles since the last fully valid one.
    ///   Counted once here rather than
    ///   reimplemented by every consumer.
    pub consecutive_invalid: u32,

}

impl LeaderDesignation {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CHECK_NONE: u16 = 0;

    /// designated id absent from the track list
    pub const CHECK_ID_MISSING: u16 = 1;

    /// id present but track_created differs
    pub const CHECK_ID_RECYCLED: u16 = 2;

    /// no longer classified as a vehicle
    pub const CHECK_CLASS_CHANGED: u16 = 4;

    /// extent outside tolerance of the snapshot
    pub const CHECK_SIZE_MISMATCH: u16 = 8;

    /// implausible step between cycles
    pub const CHECK_POSITION_JUMP: u16 = 16;

    /// diverged from the accumulated trail
    pub const CHECK_OFF_TRAIL: u16 = 32;

    /// tracker predicting, no detection used
    pub const CHECK_NO_ASSOCIATION: u16 = 64;

    /// another track close enough to swap with
    pub const CHECK_AMBIGUOUS_NEIGHBOUR: u16 = 128;

    /// beyond usable range or behind the ego
    pub const CHECK_OUT_OF_RANGE: u16 = 256;

}


impl Default for LeaderDesignation {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LeaderDesignation::default())
  }
}

impl rosidl_runtime_rs::Message for LeaderDesignation {
  type RmwMsg = super::msg::rmw::LeaderDesignation;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        track_id: msg.track_id,
        track_created: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.track_created)).into_owned(),
        designated_at: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.designated_at)).into_owned(),
        operator_id: msg.operator_id.as_str().into(),
        lock: super::msg::LeaderLock::into_rmw_message(std::borrow::Cow::Owned(msg.lock)).into_owned(),
        failed_checks: msg.failed_checks,
        designation_changed: msg.designation_changed,
        ambiguity_margin: msg.ambiguity_margin,
        trail_offset: msg.trail_offset,
        size_residual: msg.size_residual,
        consecutive_valid: msg.consecutive_valid,
        consecutive_invalid: msg.consecutive_invalid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      track_id: msg.track_id,
        track_created: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.track_created)).into_owned(),
        designated_at: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.designated_at)).into_owned(),
        operator_id: msg.operator_id.as_str().into(),
        lock: super::msg::LeaderLock::into_rmw_message(std::borrow::Cow::Borrowed(&msg.lock)).into_owned(),
      failed_checks: msg.failed_checks,
      designation_changed: msg.designation_changed,
      ambiguity_margin: msg.ambiguity_margin,
      trail_offset: msg.trail_offset,
      size_residual: msg.size_residual,
      consecutive_valid: msg.consecutive_valid,
      consecutive_invalid: msg.consecutive_invalid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      track_id: msg.track_id,
      track_created: builtin_interfaces::msg::Time::from_rmw_message(msg.track_created),
      designated_at: builtin_interfaces::msg::Time::from_rmw_message(msg.designated_at),
      operator_id: msg.operator_id.to_string(),
      lock: super::msg::LeaderLock::from_rmw_message(msg.lock),
      failed_checks: msg.failed_checks,
      designation_changed: msg.designation_changed,
      ambiguity_margin: msg.ambiguity_margin,
      trail_offset: msg.trail_offset,
      size_residual: msg.size_residual,
      consecutive_valid: msg.consecutive_valid,
      consecutive_invalid: msg.consecutive_invalid,
    }
  }
}


// Corresponds to av_msgs__msg__LeaderDesignationRequest
/// Operator interface to leader_selector. The human picks the leader.
///
/// snapshot_id matters more than it looks. The operator points at a DISPLAY,
/// which is already one pipeline latency old by the time they touch it. The
/// selector must validate the pick against the frame the operator actually saw,
/// not against the current frame -- otherwise a track that appeared or moved in
/// between silently changes what was designated.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LeaderDesignationRequest {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub action: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub track_id: u32,

    /// from the displayed snapshot
    pub track_created: builtin_interfaces::msg::Time,

    /// which object-list frame was displayed
    pub snapshot_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub operator_id: std::string::String,

}

impl LeaderDesignationRequest {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const ACTION_NONE: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const ACTION_DESIGNATE: u8 = 1;

    /// drop the designation, return to NONE
    pub const ACTION_CLEAR: u8 = 2;

}


impl Default for LeaderDesignationRequest {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LeaderDesignationRequest::default())
  }
}

impl rosidl_runtime_rs::Message for LeaderDesignationRequest {
  type RmwMsg = super::msg::rmw::LeaderDesignationRequest;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        action: msg.action,
        track_id: msg.track_id,
        track_created: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.track_created)).into_owned(),
        snapshot_id: msg.snapshot_id,
        operator_id: msg.operator_id.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      action: msg.action,
      track_id: msg.track_id,
        track_created: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.track_created)).into_owned(),
      snapshot_id: msg.snapshot_id,
        operator_id: msg.operator_id.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      action: msg.action,
      track_id: msg.track_id,
      track_created: builtin_interfaces::msg::Time::from_rmw_message(msg.track_created),
      snapshot_id: msg.snapshot_id,
      operator_id: msg.operator_id.to_string(),
    }
  }
}


// Corresponds to av_msgs__msg__ReferencePoint
/// One sample of the reference path. Moved here from cacc_planner_msgs together
/// with ReferencePath: consumed by Stanley, the command mux and offline
/// analysis, so it is a cross-module contract rather than planner-internal.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ReferencePoint {
    /// m, in ReferencePath.header.frame_id
    pub x: f32,

    /// m
    pub y: f32,

    /// rad, wrapped to (-pi, pi]
    pub heading: f32,

    /// 1/m, signed, left positive
    pub curvature: f32,

    /// m, arc length from the path origin
    pub s: f32,

}



impl Default for ReferencePoint {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ReferencePoint::default())
  }
}

impl rosidl_runtime_rs::Message for ReferencePoint {
  type RmwMsg = super::msg::rmw::ReferencePoint;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        x: msg.x,
        y: msg.y,
        heading: msg.heading,
        curvature: msg.curvature,
        s: msg.s,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      curvature: msg.curvature,
      s: msg.s,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      x: msg.x,
      y: msg.y,
      heading: msg.heading,
      curvature: msg.curvature,
      s: msg.s,
    }
  }
}


// Corresponds to av_msgs__msg__ReferencePath
/// Geometric reference path for lateral control. Carries no time
/// parameterisation: the longitudinal target comes from CACC, clamped against
/// the SpeedLimit envelope computed over this same path.
///
/// path_id correlates this path with the SpeedLimit envelope built from it.
/// Without it a consumer can pair a fresh envelope with a stale path and never
/// know.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ReferencePath {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// increments per solve, matches SpeedLimit.path_id
    pub path_id: u32,

    /// ascending in s
    pub points: Vec<super::msg::ReferencePoint>,

    /// m, nominal spacing between points
    pub ds: f32,

    /// solver satisfied all constraints
    pub feasible: bool,

}



impl Default for ReferencePath {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ReferencePath::default())
  }
}

impl rosidl_runtime_rs::Message for ReferencePath {
  type RmwMsg = super::msg::rmw::ReferencePath;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        path_id: msg.path_id,
        points: msg.points
          .into_iter()
          .map(|elem| super::msg::ReferencePoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        ds: msg.ds,
        feasible: msg.feasible,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      path_id: msg.path_id,
        points: msg.points
          .iter()
          .map(|elem| super::msg::ReferencePoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      ds: msg.ds,
      feasible: msg.feasible,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      path_id: msg.path_id,
      points: msg.points
          .into_iter()
          .map(super::msg::ReferencePoint::from_rmw_message)
          .collect(),
      ds: msg.ds,
      feasible: msg.feasible,
    }
  }
}


// Corresponds to av_msgs__msg__SpeedLimitPoint
/// One sample of the speed envelope. A point array rather than parallel arrays
/// so the equal-length invariant is structural: an off-by-one in the backward
/// pass cannot produce a length mismatch that no type check catches, on a
/// message that feeds a control-path clamp.
///
/// Also consistent with ReferencePath being ReferencePoint[] over the same
/// parameterisation — one shape for one concept.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SpeedLimitPoint {
    /// m, arc length from the path origin, ascending
    pub s: f32,

    /// m/s, ceiling here, POST-backward-pass
    pub v_max: f32,

    /// m, distance from s to the point that set v_max.
    ///   0.0 means self-binding: local curvature or v_cap
    pub s_binding: f32,

    /// 1/m, signed curvature at that binding point
    pub kappa_binding: f32,

}



impl Default for SpeedLimitPoint {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SpeedLimitPoint::default())
  }
}

impl rosidl_runtime_rs::Message for SpeedLimitPoint {
  type RmwMsg = super::msg::rmw::SpeedLimitPoint;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        s: msg.s,
        v_max: msg.v_max,
        s_binding: msg.s_binding,
        kappa_binding: msg.kappa_binding,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      s: msg.s,
      v_max: msg.v_max,
      s_binding: msg.s_binding,
      kappa_binding: msg.kappa_binding,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      s: msg.s,
      v_max: msg.v_max,
      s_binding: msg.s_binding,
      kappa_binding: msg.kappa_binding,
    }
  }
}


// Corresponds to av_msgs__msg__SpeedLimit
/// Speed ceiling along the reference path, retaining spatial distribution.
///
/// A single scalar minimum discards where the constraint binds, which makes a
/// braking backward pass impossible: the controller cannot know whether the
/// limit applies now or in forty metres.
///
/// v_max IS POST-BACKWARD-PASS. It is a brake-feasible envelope: every point is
/// reachable from the next by decelerating at decel_limit. Consumers clamp
/// against it; they must NOT re-apply the pass.
///
/// TIMESTAMP SEMANTICS — MIXED-AGE CONTENT:
///   header.stamp  = when `points` were solved
///   s_ego_stamp   = when `s_ego` was projected, updated every publish
///
/// The header carries the OLDER of the two deliberately, so that the naive
/// staleness check (now - header.stamp) returns true envelope age. Every
/// degradation of the naive check is then toward caution. This is the general
/// rule for mixed-age messages in this package.
///
/// PUBLISHED AT A FIXED RATE, NOT PER SOLVE: the envelope is republished with
/// an updated s_ego between solves, so a slow or failed optimizer shows as a
/// stale status rather than as silence. Consequence: consecutive messages share
/// a header.stamp until the next solve. A message_filters synchroniser will
/// collapse them to solve rate — that is correct, not a dropped-message bug,
/// because the arrays genuinely only gain information at solve rate.
///
/// CONSUMER REQUIREMENT — READ LATEST-VALUE, DO NOT SYNCHRONISE. s_ego is the
/// one field that updates at publish rate, and it exists to correct for ego
/// motion since the solve. Time-matching this message against another topic on
/// header.stamp yields the solve-instant s_ego and silently undoes that
/// correction, sampling v_max at a point the vehicle has already passed. It
/// fails permissive and leaves no trace.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SpeedLimit {
    /// stamp = solve time of `points`
    pub header: std_msgs::msg::Header,

    /// matches ReferencePath.path_id
    pub path_id: u32,

    /// when s_ego was projected
    pub s_ego_stamp: builtin_interfaces::msg::Time,

    /// m, ego's projection at s_ego_stamp.
    ///   Sample v_max here for the live ceiling.
    pub s_ego: f32,

    /// ascending in s
    pub points: Vec<super::msg::SpeedLimitPoint>,

    /// m/s, flat ceiling applied before the pass;
    ///   disambiguates self-binding points
    pub v_cap: f32,

    /// m/s, boundary condition at the last point
    pub terminal_speed: f32,

    /// TERMINAL_* above
    pub terminal_source: u8,

    /// m/s^2, used for the backward pass, positive
    pub decel_limit: f32,

    /// ENVELOPE_* above, NOT PathStatus.STATUS_*
    pub status: u8,

}

impl SpeedLimit {
    /// leader's recorded speed at the last point
    pub const TERMINAL_LEADER_AT_HORIZON: u8 = 0;

    /// leader's current speed
    pub const TERMINAL_LEADER_CURRENT: u8 = 1;

    /// leader stale, worst-case curvature assumed
    pub const TERMINAL_WORST_CASE: u8 = 2;

    /// reserved: map or prior-lap curvature
    pub const TERMINAL_ROUTE_PRIOR: u8 = 3;

    /// Offset from PathStatus.STATUS_* and distinctly prefixed on purpose. The
    /// vocabularies mirror each other because the envelope can be degraded while
    /// the path is fine (a stale leader forcing a worst-case terminal on a
    /// perfectly good path). Numeric alignment would let a mistaken cross-message
    /// comparison work by accident today and break silently later; the offset makes
    /// it fail on the first test and the prefix makes it look wrong to a reader.
    pub const ENVELOPE_VALID: u8 = 10;

    /// aged, republished with updated s_ego
    pub const ENVELOPE_STALE: u8 = 11;

    /// infeasible solve or worst-case terminal
    pub const ENVELOPE_DEGRADED: u8 = 12;

    /// not usable, consumer must run its own fallback
    pub const ENVELOPE_INVALID: u8 = 13;

}


impl Default for SpeedLimit {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SpeedLimit::default())
  }
}

impl rosidl_runtime_rs::Message for SpeedLimit {
  type RmwMsg = super::msg::rmw::SpeedLimit;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        path_id: msg.path_id,
        s_ego_stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.s_ego_stamp)).into_owned(),
        s_ego: msg.s_ego,
        points: msg.points
          .into_iter()
          .map(|elem| super::msg::SpeedLimitPoint::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        v_cap: msg.v_cap,
        terminal_speed: msg.terminal_speed,
        terminal_source: msg.terminal_source,
        decel_limit: msg.decel_limit,
        status: msg.status,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      path_id: msg.path_id,
        s_ego_stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.s_ego_stamp)).into_owned(),
      s_ego: msg.s_ego,
        points: msg.points
          .iter()
          .map(|elem| super::msg::SpeedLimitPoint::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      v_cap: msg.v_cap,
      terminal_speed: msg.terminal_speed,
      terminal_source: msg.terminal_source,
      decel_limit: msg.decel_limit,
      status: msg.status,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      path_id: msg.path_id,
      s_ego_stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.s_ego_stamp),
      s_ego: msg.s_ego,
      points: msg.points
          .into_iter()
          .map(super::msg::SpeedLimitPoint::from_rmw_message)
          .collect(),
      v_cap: msg.v_cap,
      terminal_speed: msg.terminal_speed,
      terminal_source: msg.terminal_source,
      decel_limit: msg.decel_limit,
      status: msg.status,
    }
  }
}


// Corresponds to av_msgs__msg__PathStatus
/// Health of the reference path, published every cycle whether or not the
/// optimizer succeeded. Publication is deliberately decoupled from solve
/// success: gating publication on convergence produces silent dropouts exactly
/// when the situation is hardest.
///
/// Carries no terminal condition. That is a property of the speed envelope and
/// lives in SpeedLimit; the supervisor learns that leader data is stale from
/// LeaderState.mode, which is more authoritative than inferring it from a
/// terminal-condition tier.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PathStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// the path this status describes
    pub path_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status: u8,

    /// REASON_* above
    pub reason_code: u16,

    /// s, age of the leader data this path was built from
    pub leader_data_age: f32,

    /// m, usable length ahead of the ego
    pub path_length: f32,

    /// m of path_length the ego needs. With a fresh
    ///   gap and leader speed from trail_gap (since
    ///   2026-10-28, planner stop_check safe_gap): the
    ///   bumper gap to stop behind the leader if it
    ///   brakes now, v_e^2/2a - v_l^2/2a_l + v_e*t_react,
    ///   plus how far the path runs past the leader's
    ///   rear bumper. Otherwise: stopping to zero from
    ///   the currently permitted speed.
    pub required_stop_distance: f32,

    /// path_length >= required_stop_distance
    pub stop_distance_satisfied: bool,

    /// s
    pub solve_time: f32,

    /// 1/m
    pub max_curvature: f32,

    /// m, worst-case obstacle margin. 1e9 when no
    ///   obstacle is in range: a "none" marker, not a
    ///   distance, so show it as such. 0 before the
    ///   first solve (STATUS_FAILED, NO_TRAIL_RECEIVED).
    pub min_clearance: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub consecutive_failures: u32,

}

impl PathStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_VALID: u8 = 0;

    /// republished previous path, inputs aged
    pub const STATUS_STALE: u8 = 1;

    /// usable but constraint relaxed or too short
    pub const STATUS_DEGRADED: u8 = 2;

    /// optimizer failed, previous path republished
    pub const STATUS_FAILED: u8 = 3;

    /// Planner-local reasons. NOT SystemState/Reason values — those are supervisor
    /// state-entry reasons, a different vocabulary. Local constants rather than a
    /// typed message because these describe this message's own state and are not
    /// meaningful detached from it.
    pub const REASON_NONE: u16 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_SOLVER_DIVERGED: u16 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_MAX_ITERATIONS: u16 = 2;

    /// nothing published on the trail topic
    pub const REASON_NO_TRAIL_RECEIVED: u16 = 3;

    /// trail present but shorter than the window
    pub const REASON_TRAIL_TOO_SHORT: u16 = 4;

    /// ego beyond max_ego_offset from the trail.
    ///   OPERATOR RESPONSE: check control and
    ///   localization, not the optimizer — the
    ///   follower has diverged from the leader's
    ///   line, which planning only observes.
    pub const REASON_EGO_OFF_TRAIL: u16 = 5;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_OBSTACLE_INFEASIBLE: u16 = 6;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_CURVATURE_FALLBACK: u16 = 7;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_DEADLINE_EXCEEDED: u16 = 8;

    /// trail arrived, follower odometry did not.
    ///   Distinct from REASON_NO_TRAIL_RECEIVED:
    ///   the operator response is to check the
    ///   follower's localization, not the leader
    ///   link.
    pub const REASON_NO_EGO_ODOM: u16 = 9;

    /// The leader, as perception reports it (D9). Both DEGRADE a valid path rather
    /// than failing it: the geometry already planned is still true, what has changed
    /// is how much the terminal speed can be trusted.
    /// the leader estimate is propagated, not
    ///   measured: LeaderState.MODE_COASTING.
    ///   The terminal condition drops the
    ///   leader's speed tier while this holds.
    pub const REASON_LEADER_COASTING: u16 = 11;

    /// LeaderState.MODE_LOST -- no credible
    ///   leader. Reported as soon as the
    ///   estimator says so, rather than waiting
    ///   for the trail to fall silent, which
    ///   takes another trail_stale_sec.
    pub const REASON_LEADER_LOST: u16 = 12;

    /// the obstacle list is older than the
    ///   planner's limit: the path was planned
    ///   against a scene that may have changed.
    ///   Reported as STATUS_DEGRADED. OPERATOR
    ///   RESPONSE: check the obstacle source
    ///   (tracker, or costmap extractor), not
    ///   the optimizer.
    pub const REASON_OBSTACLES_STALE: u16 = 10;

}


impl Default for PathStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::PathStatus::default())
  }
}

impl rosidl_runtime_rs::Message for PathStatus {
  type RmwMsg = super::msg::rmw::PathStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        path_id: msg.path_id,
        status: msg.status,
        reason_code: msg.reason_code,
        leader_data_age: msg.leader_data_age,
        path_length: msg.path_length,
        required_stop_distance: msg.required_stop_distance,
        stop_distance_satisfied: msg.stop_distance_satisfied,
        solve_time: msg.solve_time,
        max_curvature: msg.max_curvature,
        min_clearance: msg.min_clearance,
        consecutive_failures: msg.consecutive_failures,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      path_id: msg.path_id,
      status: msg.status,
      reason_code: msg.reason_code,
      leader_data_age: msg.leader_data_age,
      path_length: msg.path_length,
      required_stop_distance: msg.required_stop_distance,
      stop_distance_satisfied: msg.stop_distance_satisfied,
      solve_time: msg.solve_time,
      max_curvature: msg.max_curvature,
      min_clearance: msg.min_clearance,
      consecutive_failures: msg.consecutive_failures,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      path_id: msg.path_id,
      status: msg.status,
      reason_code: msg.reason_code,
      leader_data_age: msg.leader_data_age,
      path_length: msg.path_length,
      required_stop_distance: msg.required_stop_distance,
      stop_distance_satisfied: msg.stop_distance_satisfied,
      solve_time: msg.solve_time,
      max_curvature: msg.max_curvature,
      min_clearance: msg.min_clearance,
      consecutive_failures: msg.consecutive_failures,
    }
  }
}


// Corresponds to av_msgs__msg__LocalizationHealth
/// Summarised health of the localization module, for the supervisor state
/// machine. header.stamp is when health was EVALUATED.
///
/// Supersedes LocalizationStatus. Structure and most fields agreed with the
/// localization team; two proposed additions were NOT accepted and are
/// deliberately absent rather than present-and-unpopulated:
///
///   correction_discontinuity / last_correction_jump
///       Not implementable on their side. Compensated by storing the leader
///       trail in the ODOM frame, where map->odom corrections cannot warp it.
///       If the flag is wanted later, map->odom is already on /tf and a step
///       detector is a few lines on our side -- it needs nothing from them.
///
///   STATUS_DEGENERATE
///       Not implementable on their side. NO CLEAN SUBSTITUTE: a degenerate
///       solution publishes at full rate, and position_stddev_m is an
///       unreliable proxy because a converged-but-unconstrained optimiser is
///       often OVERCONFIDENT. Partial mitigation is a cross-check of LIO
///       longitudinal velocity against VelocityReport.longitudinal_velocity,
///       which is wheel-derived and therefore independent of LiDAR. That
///       catches the dominant case (slipping in a tunnel or a featureless
///       corridor) but is not general degeneracy detection.
///
/// An absent field is better than one nobody populates: an always-default
/// value reads as meaningful to whoever finds it next.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LocalizationHealth {

    // This member is not documented.
    #[allow(missing_docs)]
    pub overall_status: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub localization_mode: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// transform tree complete; precondition for the
    ///   supervisor leaving INIT
    pub tf_ready: bool,

    /// fresh and within quality limits
    pub local_odometry_valid: bool,

    /// fresh and within quality limits
    pub global_odometry_valid: bool,

    /// initialised and converged
    pub lio_ok: bool,

    /// initialised, updating, within limits
    pub global_ekf_ok: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub input_mask: u16,

    /// max(sqrt(Pxx), sqrt(Pyy)). +inf while the map
    ///   is not georeferenced (MODE_LOCAL_ONLY)
    pub position_stddev_m: f32,

    /// sqrt(P_yaw_yaw). Feeds the Stanley cross-track
    ///   term, so it is load-bearing, not diagnostic.
    ///   +inf while the map is not georeferenced.
    pub heading_stddev_rad: f32,

    /// false: map = odom (LIO passthrough, no fix yet)
    pub map_georeferenced: bool,

    /// since the last absolute position update; -1 never
    pub fix_age_s: f32,

    /// POSITION_SOURCE_*
    pub position_source: u8,

    /// HEADING_SOURCE_*
    pub heading_source: u8,

    /// LIO speed against the INS (wheel-independent degeneracy cross-check).
    /// speed_check_valid is false below the check's minimum speed or without INS;
    /// the two values are then 0 and 1 and mean nothing.
    pub speed_check_valid: bool,

    /// |v_LIO| - |v_INS|, smoothed
    pub lio_ins_speed_diff_mps: f32,

    /// |v_LIO| / |v_INS|, smoothed
    pub lio_ins_speed_ratio: f32,

    /// machine-readable; for bags and the supervisor
    pub reason_code: u16,

    /// 0 if none; a second simultaneous cause
    pub reason_code_secondary: u16,

    /// human-readable. MUST NOT be parsed.
    pub reason: std::string::String,

}

impl LocalizationHealth {
    /// starting up; not yet an error
    pub const STATUS_INITIALIZING: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_OK: u8 = 1;

    /// usable output, a source or capability degraded
    pub const STATUS_DEGRADED: u8 = 2;

    /// required output is not trustworthy
    pub const STATUS_ERROR: u8 = 3;

    /// inputs not updated within the allowed time
    pub const STATUS_STALE: u8 = 4;

    /// local odometry and global correction both valid
    pub const MODE_GLOBAL: u8 = 0;

    /// reliable local odometry only
    pub const MODE_LOCAL_ONLY: u8 = 1;

    /// temporary operation with no absolute correction
    pub const MODE_DEAD_RECKONING: u8 = 2;

    /// no trustworthy pose estimate
    pub const MODE_INVALID: u8 = 3;

    /// Bits SET mean the input is NOT usable this cycle, so 0 is nominal and an
    /// unpopulated field reads as healthy. This is localization's judgement about
    /// its OWN inputs, not an authority on sensor health -- a GNSS unit publishing
    /// perfectly with an unusable fix in a tunnel sets INPUT_SBG_GNSS while any
    /// objective sensor monitor correctly reports the unit as healthy.
    pub const INPUT_NONE: u16 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const INPUT_OUSTER_POINTS: u16 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const INPUT_OUSTER_IMU: u16 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const INPUT_ROBOSENSE: u16 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const INPUT_SBG_INS: u16 = 8;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const INPUT_SBG_GNSS: u16 = 16;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_NONE: u16 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_INITIALISING: u16 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_GNSS_UNUSABLE: u16 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_GNSS_STALE: u16 = 3;

    /// also: LIO speed disagrees with the INS
    ///   (the cross-check described above)
    pub const REASON_LIO_NOT_CONVERGED: u16 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_EKF_DIVERGED: u16 = 5;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_INPUT_STALE: u16 = 6;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_COVARIANCE_LIMIT: u16 = 7;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const REASON_TF_INCOMPLETE: u16 = 8;

    /// no absolute position within the fix timeout
    pub const POSITION_SOURCE_NONE: u8 = 0;

    /// full INS solution (ekf_nav + ekf_quat)
    pub const POSITION_SOURCE_INS: u8 = 1;

    /// raw GNSS fix (gps_pos), INS fallback
    pub const POSITION_SOURCE_GNSS: u8 = 2;

    /// no absolute heading within the fix timeout
    pub const HEADING_SOURCE_NONE: u8 = 0;

    /// INS (multi-antenna) heading
    pub const HEADING_SOURCE_INS: u8 = 1;

    /// GNSS course over ground, only while moving
    pub const HEADING_SOURCE_COURSE: u8 = 2;

}


impl Default for LocalizationHealth {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LocalizationHealth::default())
  }
}

impl rosidl_runtime_rs::Message for LocalizationHealth {
  type RmwMsg = super::msg::rmw::LocalizationHealth;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        overall_status: msg.overall_status,
        localization_mode: msg.localization_mode,
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        tf_ready: msg.tf_ready,
        local_odometry_valid: msg.local_odometry_valid,
        global_odometry_valid: msg.global_odometry_valid,
        lio_ok: msg.lio_ok,
        global_ekf_ok: msg.global_ekf_ok,
        input_mask: msg.input_mask,
        position_stddev_m: msg.position_stddev_m,
        heading_stddev_rad: msg.heading_stddev_rad,
        map_georeferenced: msg.map_georeferenced,
        fix_age_s: msg.fix_age_s,
        position_source: msg.position_source,
        heading_source: msg.heading_source,
        speed_check_valid: msg.speed_check_valid,
        lio_ins_speed_diff_mps: msg.lio_ins_speed_diff_mps,
        lio_ins_speed_ratio: msg.lio_ins_speed_ratio,
        reason_code: msg.reason_code,
        reason_code_secondary: msg.reason_code_secondary,
        reason: msg.reason.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      overall_status: msg.overall_status,
      localization_mode: msg.localization_mode,
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      tf_ready: msg.tf_ready,
      local_odometry_valid: msg.local_odometry_valid,
      global_odometry_valid: msg.global_odometry_valid,
      lio_ok: msg.lio_ok,
      global_ekf_ok: msg.global_ekf_ok,
      input_mask: msg.input_mask,
      position_stddev_m: msg.position_stddev_m,
      heading_stddev_rad: msg.heading_stddev_rad,
      map_georeferenced: msg.map_georeferenced,
      fix_age_s: msg.fix_age_s,
      position_source: msg.position_source,
      heading_source: msg.heading_source,
      speed_check_valid: msg.speed_check_valid,
      lio_ins_speed_diff_mps: msg.lio_ins_speed_diff_mps,
      lio_ins_speed_ratio: msg.lio_ins_speed_ratio,
      reason_code: msg.reason_code,
      reason_code_secondary: msg.reason_code_secondary,
        reason: msg.reason.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      overall_status: msg.overall_status,
      localization_mode: msg.localization_mode,
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      tf_ready: msg.tf_ready,
      local_odometry_valid: msg.local_odometry_valid,
      global_odometry_valid: msg.global_odometry_valid,
      lio_ok: msg.lio_ok,
      global_ekf_ok: msg.global_ekf_ok,
      input_mask: msg.input_mask,
      position_stddev_m: msg.position_stddev_m,
      heading_stddev_rad: msg.heading_stddev_rad,
      map_georeferenced: msg.map_georeferenced,
      fix_age_s: msg.fix_age_s,
      position_source: msg.position_source,
      heading_source: msg.heading_source,
      speed_check_valid: msg.speed_check_valid,
      lio_ins_speed_diff_mps: msg.lio_ins_speed_diff_mps,
      lio_ins_speed_ratio: msg.lio_ins_speed_ratio,
      reason_code: msg.reason_code,
      reason_code_secondary: msg.reason_code_secondary,
      reason: msg.reason.to_string(),
    }
  }
}


