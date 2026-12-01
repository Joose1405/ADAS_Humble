# FSM revision 10. HALTED_ACTUATORS is added; ERROR stays, and the conditional
# relay behaviour that rev 9 evaluated at publish time is promoted to a state.
#
# WHY. Rev 9's ERROR had TWO actuation authorities selected at runtime:
# relays_enable = (spdg_state == PRESET), with the exit target branching on the
# same condition. One state, two authorities, violating the rule that a state
# maps to a DISTINCT actuation authority. Rev 10 splits them:
#
#   ERROR              relays HELD, Speedgoat in Preset. Recovery is free.
#   HALTED_ACTUATORS   relays DROPPED, Speedgoat in Home. Recovery costs
#                      another ~15 s homing sweep on a static vehicle.
#
# The discriminator is not "was it an e-stop" but "are the actuators still
# homed". A spontaneous fall back to Home, and a FAILED HOMING SWEEP, have the
# same recovery cost as an e-stop and therefore reach the same state. Which
# cause occurred is carried in `reason`: ESTOP, PRESET_LOST or HOMING_FAILED.
#
# WHAT THIS BUYS. The rev 9 invariant read "no moving state may reach ERROR
# EXCEPT by e-stop". Rev 10 removes the exception: e-stop now routes to
# HALTED_ACTUATORS, so entry to ERROR implies the vehicle was not under
# autonomous motion, with no carve-out to remember. That is assertable.
#
# CRITICAL PROPERTY OF HALTED_ACTUATORS. It must NOT command relays_enable.
# That signal is what drives Home -> Preset, so holding it high while the
# Speedgoat sits in Home would start a homing sweep unprompted -- immediately
# after a homing failure, or the instant an e-stop cleared, possibly on a
# rolling vehicle. In rev 9 this was an override at publish time; here it is a
# constant row in the authority table, which cannot be bypassed.
#
# NUMBERING. 9 is APPENDED. Rev 9 bags decode unchanged; a recording made
# before this revision still means what it meant.
#
# ARMING remains a STARTUP PHASE: commanding spdg_enable_relays runs a ~15 s
# actuator homing sweep on a static vehicle, once per system startup.
uint8 STATE_INIT=0               # nodes and TF coming up, Speedgoat in Home
uint8 STATE_ARMING=1             # relays commanded, actuator homing in progress
uint8 STATE_IDLE=2               # Speedgoat in Preset, driver driving
uint8 STATE_ACQUIRING=3          # awaiting leader lock
uint8 STATE_READY=4              # locked, awaiting operator ENGAGE
uint8 STATE_FOLLOWING=5          # AV commands executed
uint8 STATE_DEGRADED_COAST=6     # leader occluded, headway widened
uint8 STATE_ERROR=7              # fault, Speedgoat in Preset. HOLDS THE
                                 #   RELAYS unconditionally. Exits to IDLE.
uint8 STATE_TRANSITION_OFF=8     # system-initiated hand-back, with a timer
uint8 STATE_HALTED_ACTUATORS=9   # relays DROPPED, Speedgoat in Home, re-home
                                 #   required. E-stop, spontaneous loss of
                                 #   Preset, or a failed homing sweep.
                                 #   Exits to ARMING on an operator reset.
#
# FAULT ROUTING, by whether the vehicle is under autonomous motion:
#
#   ARMING                             -> HALTED_ACTUATORS (homing failed; the
#         actuators are NOT homed, so IDLE would be a lie about the hardware)
#   ACQUIRING, READY, ordinary fault   -> ERROR, relays held
#   FOLLOWING, DEGRADED_COAST          -> TRANSITION_OFF, authority retained
#         through the hand-back window
#   e-stop / Preset lost, anywhere     -> HALTED_ACTUATORS
#
# THE PROPERTY THAT MUST NOT BE BROKEN. ERROR clears autonomous_enable. That is
# safe only because nothing is rolling under our command in any state that can
# reach it. Check this before adding an edge into ERROR.

std_msgs/Header header
uint16 counter
uint8 state
av_msgs/Reason reason            # why the current state was entered
builtin_interfaces/Time state_entered
av_msgs/SystemFault faults
bool latched                     # true in manual override and emergency stop
