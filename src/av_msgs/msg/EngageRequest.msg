# Operator interface to supervisor. Software cannot give control away, only
# request it, so ACKNOWLEDGE and RESET are distinct from DISENGAGE.

uint8 REQUEST_NONE=0
uint8 REQUEST_ARM=5              # energise the actuators. Only consumed when
                                 #   operator_arm_required is set; ignored
                                 #   under the automatic policy.
uint8 REQUEST_DISARM=6           # open the relays. Valid in ARMING, ACQUIRING
                                 #   and READY under BOTH policies -- otherwise
                                 #   automatic arming means armed until the
                                 #   node is killed.
uint8 REQUEST_ENGAGE=1
uint8 REQUEST_DISENGAGE=2
uint8 REQUEST_ACKNOWLEDGE=3      # driver confirms standstill handover
uint8 REQUEST_RESET=4            # clears a latched state, only valid from idle

std_msgs/Header header
uint8 request
string operator_id

# ARM and ENGAGE are deliberately separate intents, not one intent confirmed
# twice: ARM means "I am starting a test run, energise the hardware", ENGAGE
# means "start following". Under the automatic arming policy the first is
# implicit and only ENGAGE is sent.
