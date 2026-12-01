# Generic liveness beacon. Presence is not sufficient: consumers MUST verify
# that `counter` has incremented since the previous accepted message. A hung
# publisher that keeps republishing an identical message still arrives on time.

uint8 SOURCE_SUPERVISOR=0
uint8 SOURCE_SPEEDGOAT=1
uint8 SOURCE_OTHER=255

std_msgs/Header header
uint8 source
uint16 counter                   # wraps at 65535, wrap is not a fault.
                                 #   MUST be an integer type on the wire too.
                                 #   The dictionary currently types
                                 #   spdg_heartbeat as Float32; float32 holds
                                 #   consecutive integers exactly only up to
                                 #   2^24, so at 100 Hz the increment check
                                 #   silently stops working after ~46 h of
                                 #   continuous operation. See README.
float32 publish_period           # s, nominal period this source is beating at.
                                 #   Rate still TBD by the low-level team.
