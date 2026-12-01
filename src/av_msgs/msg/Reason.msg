# Shared reason vocabulary for supervisor-published messages.
#
# A typed nested message rather than constants in one file, because a reason
# code is meaningful detached from the message that produced it: it names an
# event, and TakeoverRequest legitimately carries a reason that originated
# inside the SystemState transition logic. Renumbering has exactly one home.
#
# Scope test for future messages: constants that are meaningful when detached
# from their message (a fault mask is a set of conditions; a reason code names
# an event) get a typed nested message. Constants that describe their own
# message's state (PathStatus.STATUS_*) stay local.

uint16 NONE=0
uint16 OPERATOR_REQUEST=1
uint16 PREFLIGHT_FAILED=2
uint16 PREFLIGHT_TIMEOUT=3
uint16 LEADER_LOCKED=4
uint16 LEADER_COASTING=5
uint16 COAST_TIMEOUT=6
uint16 LEADER_LOST=7
uint16 PATH_INVALID=8
uint16 PATH_TOO_SHORT=9
uint16 LOCALIZATION_FAULT=10
uint16 MODULE_STALE=11
uint16 VEHICLE_FAULT=12
uint16 HEARTBEAT_LOST=13
uint16 DRIVER_OVERRIDE=14
uint16 ESTOP=15
uint16 STANDSTILL_REACHED=16
uint16 TAKEOVER_UNANSWERED=17
uint16 AUTO_ARM=18               # armed with no operator action (policy C)
uint16 OPERATOR_ARM=19           # armed on an explicit operator request (D)
uint16 OPERATOR_DISARM=20
uint16 DBW_READBACK_TIMEOUT=21   # ARMING: relays commanded, dbw_active never came
uint16 PATH_FAILED=22
uint16 SYSTEM_READY=23           # all checks pass, awaiting operator ENGAGE
uint16 DRIVER_TOOK_OVER=24       # hand-back completed by a detected override
uint16 HOMING_FAILED=25          # ARMING: spdg_state never reached Preset
uint16 SPEEDGOAT_DISENGAGED=26   # spdg_state left Autonomous on its own. The
                                 #   Speedgoat drops to Preset by itself on
                                 #   driver takeover or internal fault, so by
                                 #   the time we observe it the hand-back is
                                 #   already complete -- nothing to wait for.
uint16 PRESET_LOST=27            # spdg_state returned to Home after startup.
                                 #   Needs a re-home, which needs a static
                                 #   vehicle, so it goes to HALTED_ACTUATORS
                                 #   and waits for an operator reset rather
                                 #   than re-arming automatically.

uint16 CONTROL_FAULT=28          # a controller reported ERROR about itself on
                                 #   /diagnostics while engaged. Distinct from
                                 #   VEHICLE_FAULT, which is the vehicle's own
                                 #   fault_code: this is our software saying it
                                 #   cannot do its job, not the platform saying
                                 #   so.
# ESTOP, PRESET_LOST and HOMING_FAILED are the three entries to
# HALTED_ACTUATORS. They are deliberately distinct codes for one state: the
# state records that the actuators are un-homed, the reason records how they
# got that way, and only the second is useful when reading a bag afterwards.

# AUTO_ARM and OPERATOR_ARM exist so a recording shows HOW the vehicle armed,
# per event, without anyone having to correlate it against a config file.
# Preferred over exposing the policy as a field: the reason code is already
# published on every transition and cannot drift from what actually happened.

uint16 code
