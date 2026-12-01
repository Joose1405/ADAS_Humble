# Bit mask of active system-level faults, aggregated by the supervisor from
# per-module status topics. The supervisor never sets a bit on its own
# inference: every bit corresponds to a module that reported its own failure.

uint32 NONE=0
uint32 NODE_STALE=1              # a required node stopped publishing
uint32 TIME_SYNC=2               # clock offset beyond tolerance
uint32 LOCALIZATION=4            # localization reported degenerate or failed
uint32 LOCALIZATION_JUMP=8       # global correction discontinuity flagged
uint32 PERCEPTION=16             # perception reported degraded or failed
uint32 LEADER_COASTING=32        # leader state valid but extrapolated
uint32 LEADER_LOST=64            # leader state no longer usable
uint32 PLANNING=128              # path status degraded or failed
uint32 PATH_TOO_SHORT=256        # path shorter than required stop distance
uint32 SPEED_ENVELOPE=512        # speed limit envelope degraded or invalid
uint32 CONTROL=1024              # a controller reported unhealthy
uint32 VEHICLE=2048              # vehicle status reported a fault
uint32 HEARTBEAT_LOST=4096       # Speedgoat heartbeat not received
uint32 DRIVER_OVERRIDE=8192      # driver intervention latched
uint32 ESTOP=16384               # emergency stop asserted

uint32 mask
