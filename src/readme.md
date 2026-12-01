# Guardian Supervisor v2 Node Architecture

## 1. Purpose

`guardian_supervisor_v2_node` is a ROS 2 node that supervises motion commands. It receives a requested velocity and yaw rate, along with vehicle-speed and lead-obstacle data. Using these inputs, it calculates a safe command and publishes alerts when it applies limits or detects missing data.

The node separates responsibilities:

- **ROS 2 layer:** Receives messages, checks their age, coordinates the periodic loop, and publishes results.
- **Guardian logic:** `guardian::Arbiter`, defined in `guardian_logic.hpp`, applies longitudinal, lateral, and collision limits. This logic does not depend on ROS.

## 2. High-Level Diagram

```text
/vehicle/raw_cmd_vel ─────┐
/vehicle/speedometer ─────┼──> GuardianSupervisorNode
/perception/lead_obstacle ┘       │
                                  ├── Checks data freshness
                                  ├── Builds guardian::Input
                                  ├── Runs guardian::Arbiter::step()
                                  └── Publishes results
                                        ├── /vehicle/safe_cmd_vel
                                        └── /guardian/alert
```

The supervision loop uses a **20 ms** timer, equivalent to **50 Hz**.

## 3. ROS 2 Interfaces

### Subscriptions

| Topic | Type | Purpose |
|---|---|---|
| `/vehicle/raw_cmd_vel` | `geometry_msgs/msg/Twist` | Requested motion command. `linear.x` is used as the longitudinal velocity and `angular.z` as the yaw rate. |
| `/vehicle/speedometer` | `std_msgs/msg/Float32` | Measured vehicle speed. The node clamps received values to a minimum of zero. |
| `/perception/lead_obstacle` | `geometry_msgs/msg/Point` | Lead-obstacle data: `x` is distance (`gap`), `y` is lateral offset, and `z` is closing speed (`closing`). |

The `Point` message is used as a container for three values; its fields represent Guardian-specific quantities rather than conventional Cartesian coordinates.

### Publishers

| Topic | Type | Purpose |
|---|---|---|
| `/vehicle/safe_cmd_vel` | `geometry_msgs/msg/Twist` | Supervised command. The node sets `linear.x` and `angular.z`. |
| `/guardian/alert` | `std_msgs/msg/String` | Text alert about applied limits, collisions, or unavailable data. |

## 4. Processing Flow

### 4.1 Receiving and Storing Data

Each callback stores the latest message and its timestamp:

1. The motion-command callback updates the latest command and its receipt time.
2. The speedometer callback stores the received speed, with a minimum of `0.0`.
3. The perception callback stores the latest obstacle data.

Supervision does not start publishing until at least one command has been received on `/vehicle/raw_cmd_vel`.

### 4.2 Command Watchdog

On each cycle, the node calculates how much time has elapsed since the last command. If it exceeds `heartbeat_timeout_ms`, the node publishes a zero-valued `Twist`, emits a critical alert, and ends that cycle without running the arbiter.

### 4.3 Data Freshness Checks

The node considers data fresh if it arrives within the corresponding timeout:

- Command: `heartbeat_timeout_ms`.
- Speed: `speedometer_timeout_ms`.
- Obstacle: `obstacle_timeout_ms`.

If speed data is unavailable or stale, the node sets `speed_valid` to false and uses the non-negative commanded speed as an estimate of actual speed. If perception data is stale or has never been received, the obstacle is marked invalid.

For a valid obstacle, the node compensates for data age by reducing the `gap` according to closing speed and elapsed time, without allowing the resulting distance to become negative.

### 4.4 Safety Arbitration

The node converts the data into `guardian::Input` and calls `arbiter_.step(in)`. The logic applies three stages:

1. **Longitudinal limit:** Smoothly saturates forward commands above the saturation-start region and limits reverse speed.
2. **Lateral-acceleration limit:** Estimates the demanded lateral acceleration from vehicle speed and yaw rate; if necessary, it reduces the yaw rate.
3. **Collision risk:** If a valid obstacle is within the lane, the node calculates time to collision (`TTC = gap / closing`) when closing speed is positive. TTC determines how much forward motion is reduced.

The output is published on `/vehicle/safe_cmd_vel`. AEB scales forward motion but does not block reverse motion. Steering is not scaled by the collision stage; its limitation is handled by the lateral stage.

### 4.5 AEB Latch

When AEB reaches emergency level, the logic activates a latch. It is released when speed data is valid, the vehicle is nearly stopped, and the magnitude of the requested command is below the release threshold. If valid speed data is unavailable, the latch is not released.

### 4.6 Alerts

At most one alert is selected per cycle, in this priority order: collision emergency, collision warning, lateral limit, longitudinal limit, missing CAN speed, and missing perception data.

The publisher avoids repeating the same alert every cycle: if the message has not changed, it waits at least one second before publishing it again.

## 5. Parameters

Default values are defined in `guardian::Params`; freshness timeouts are defined in the node.

| Parameter | Default | Purpose |
|---|---:|---|
| `max_longitudinal_speed_mps` | 13.89 m/s | Forward-speed limit (50 km/h). |
| `smoothing_start_speed_mps` | 12.50 m/s | Start of smooth forward-speed saturation. |
| `max_reverse_speed_mps` | 5.56 m/s | Maximum reverse-speed magnitude (20 km/h). |
| `max_lateral_accel_mps2` | 2.94 m/s² | Lateral-acceleration limit. |
| `lateral_start_ratio` | 0.8 | Fraction of the lateral limit at which saturation begins. |
| `ttc_warning_threshold_s` | 2.0 s | Threshold for beginning the warning/AEB weighting. |
| `ttc_critical_threshold_s` | 1.5 s | Threshold for full AEB. |
| `lane_half_width_m` | 1.75 m | Half-width used to determine whether an obstacle is in the lane. |
| `aeb_min_gap_m` | 1.5 m | Minimum distance to prevent moving toward a nearby obstacle at low speed. |
| `heartbeat_timeout_ms` | 100 ms | Maximum command age before a stop is applied. |
| `speedometer_timeout_ms` | 200 ms | Maximum accepted age of measured speed. |
| `obstacle_timeout_ms` | 500 ms | Maximum accepted age of obstacle data. |

Other logic defaults include `min_gap_speed = 1.0 m/s`, `latch_release_speed = 0.1 m/s`, and `latch_release_demand = 0.5 m/s`.

## 6. Package Startup and Configuration

The v2 executable is declared in `CMakeLists.txt` as `guardian_supervisor_v2_node`. However, `guardian_launch.py` and `guardian_validation.launch.py` launch `guardian_supervisor_node`, which corresponds to the earlier version.

Therefore, those launch files **do not automatically select v2**. To run the architecture described here, explicitly launch `guardian_supervisor_v2_node` and provide the desired parameters.

There is also a configuration difference to note: `guardian_params.yaml` declares `supervision_frequency_hz`, but in v2 the frequency is fixed by the 20 ms timer. In addition, the YAML comment associates the heartbeat with perception, while the v2 code uses `heartbeat_timeout_ms` to monitor `/vehicle/raw_cmd_vel`.

## 7. Summary

The node acts as a safety barrier between the original commands and the commands sent to the vehicle: it receives requests, checks signal freshness, applies limits and mitigations through the `Arbiter`, and publishes the resulting command along with alerts. Version 2 keeps its decision logic separate from the ROS code, although the package’s current launch files point to the earlier version.