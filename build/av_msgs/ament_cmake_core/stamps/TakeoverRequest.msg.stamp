# Supervisor to operator interface. Confirmation of handover comes from a
# detected driver override, never from `deadline` expiring: if the deadline
# passes with no override, the stop manoeuvre continues to standstill.

uint8 URGENCY_NONE=0
uint8 URGENCY_ADVISORY=1         # informational, no action required yet
uint8 URGENCY_REQUESTED=2        # take over when able
uint8 URGENCY_IMMEDIATE=3        # take over now, stop manoeuvre under way

std_msgs/Header header
bool active
uint8 urgency
av_msgs/Reason reason            # originates in the SystemState transition
builtin_interfaces/Time deadline
float32 time_remaining           # s, negative once the deadline has passed
