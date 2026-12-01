# Speedgoat to high-level computer, assembled over CAN by vehicle_interface
# from spdg_can_translator's decoded topics (see spdg_can_translator's
# CAN_BRIDGE_INTEGRATION_REVIEW.md). Previously documented as UDP; that
# predates the CAN bridge work and no UDP transport remains.
# Reports state the Speedgoat OWNS: the PC observes, it does not command.
#
# REVISED for the updated signal dictionary. spdg_enable_feed and av_error_id
# were DELETED and replaced by spdg_state, which exposes the Speedgoat's OWN
# state machine. That is an improvement on what it replaces: one authoritative
# state cannot report an inconsistent combination the way two independent
# booleans could, and it supplies a readback for BOTH commanded gates, which
# previously only existed for the relays.
#
#   spdg_enable_relays     -> Home -> Preset   (and initiates actuator homing)
#   sys_autonomous_enable  -> Preset -> Autonomous
#
# Derived readbacks, for consumers that do not want to know the enum:
#   relays closed     == spdg_state in {SG_PRESET, SG_AUTONOMOUS, SG_TRANSITION}
#   relays open       == spdg_state in {SG_HOME, SG_IDLE}
#   AV commands live  == spdg_state == SG_AUTONOMOUS
#   e-stop            == spdg_state == SG_ESTOP
#
# No boolean mirrors of those are published. Two representations of one fact
# can disagree; the enum is the single source of truth.

# The values of the Speedgoat state machine's current_state, read from its
# Stateflow chart (low-level-control Homing2025aDOWN.slx, MAIN1/State Transition
# Table, 2026-10-18; PathPlanningWS ACTUATION_CHAIN_FINDINGS.md 3.1). Sent in
# the 0x2BD heartbeat. Idle (1) was added on 2026-10-21.
uint8 SG_HOME=0                  # Entry: startup or after an E-stop reset; relays open
uint8 SG_IDLE=1                  # Idle: relays open, waiting for the PC's relay
                                 #   enable (spdg_enable_relays); then Preset
uint8 SG_PRESET=2                # relays closed, actuators follow the driver
uint8 SG_AUTONOMOUS=3            # executing AV commands
uint8 SG_TRANSITION=4            # relays closed, autonomy suspended: a driver
                                 #   override, or the gear is not D. Back to
                                 #   Preset once the autopilot request is off,
                                 #   no override, gear D.
uint8 SG_ESTOP=5                 # EmergencyStop: kill switch, actuator or PC
                                 #   comms lost, or the relays dropped while
                                 #   armed. Left only by a Speedgoat-side reset.

# sys_fault_status. A CODE, not a bitmask, so it cannot express two
# simultaneous faults -- see the interface review. Values from the dictionary's
# sys_fault_status sheet (2026-10-08 revision).
#
# It is the REASON FOR THE LAST TRANSITION, not a live fault (the Stateflow
# chart sets it on transitions and clears it only on others). In particular
# FAULT_AV_DISABLED stays set in Preset after every normal disengagement until
# the next entry to Autonomy. Codes 3, 4, 5 and 7 come with SG_ESTOP; 2 and 6
# with SG_TRANSITION. A consumer must not treat every non-zero code as a fault.
uint8 FAULT_NONE=0               # no fault, ready to initiate
uint8 FAULT_AV_DISABLED=1        # autonomous mode disabled
uint8 FAULT_MANUAL_INPUT=2       # manual driver input  -> driver override
uint8 FAULT_ACTUATOR_COMMS=3     # fault communicating with actuators
uint8 FAULT_PC_COMMS=4           # fault communicating with the main PC
uint8 FAULT_ESTOP=5              # emergency stop pressed
uint8 FAULT_GEAR_INCORRECT=6     # gear not D (-> SG_TRANSITION)
uint8 FAULT_RELAYS_DISABLED=7    # relays dropped while armed (-> SG_ESTOP)

std_msgs/Header header           # stamp filled by vehicle_interface on receipt
uint16 counter                   # MUST increment. NOT YET IN THE DICTIONARY --
                                 #   no downlink or uplink counter exists, so
                                 #   the dead-man is currently unimplementable
                                 #   on both sides. Kept so the contract is
                                 #   ready when heartbeats land.

uint8 spdg_state                 # <- spdg_state. Authoritative.
uint8 fault_code                 # <- sys_fault_status. FAULT_* above.

bool brake_override              # <- sens_brake (Boolean, "detected brake
                                 #   overtaking"). A DIRECT driver-override
                                 #   signal, which previously had to be
                                 #   inferred from av_error_id.

uint64 pc_stamp_echo             # pc_stamp_ns of the last command acted upon.
                                 #   Round-trip latency = now - this, measured
                                 #   entirely on the PC clock, so it needs no
                                 #   clock synchronisation to be meaningful.
                                 #   STILL NOT CONFIRMED as available.
