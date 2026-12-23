# Pragyan '26 — Smart Autonomous Robot

An ESP32-powered autonomous robot built for **Pragyan '26**, designed for dual-driver PWM motor control, **IR-based line following**, and **ultrasonic obstacle detection**.

## Features
- **ESP32-Based Control:** High-speed PWM control for smooth speed and direction handling.
- **Dual Motor Driver Support:** Independent left and right motor driver control (`RPWM` / `LPWM` configuration, such as BTS7960).
- **Autonomous Navigation (Planned / In Progress):**
  - Line following using IR sensor array.
  - Real-time obstacle detection and avoidance using an ultrasonic sensor (e.g., HC-SR04).

## Hardware Requirements
- ESP32 Development Board
- 2 × Dual-channel / BTS7960 Motor Drivers (Left & Right)
- DC Geared Motors + Chassis
- IR Sensor Module(s) (for line following)
- Ultrasonic Sensor (e.g., HC-SR04, for obstacle detection)
- LiPo / DC Battery Pack & Jumper Wires

## Pin Configuration (`code.cpp`)

| Component | Pin Name | ESP32 GPIO |
| :--- | :--- | :--- |
| Left Motor Driver | `L_RPWM` | `25` |
| Left Motor Driver | `L_LPWM` | `26` |
| Right Motor Driver | `R_RPWM` | `27` |
| Right Motor Driver | `R_LPWM` | `14` |

## Current Code Overview
The current [`code.cpp`](code.cpp) implements the **motor driver test sequence** to verify wiring and movement directions:
- `moveForward(speed)` — Drives both motors forward (`0–255` PWM).
- `moveBackward(speed)` — Drives both motors in reverse.
- `turnLeft(speed)` — Rotates/turns left.
- `turnRight(speed)` — Rotates/turns right.
- `stopMotors()` — Stops both motors.

## Getting Started
1. Install the [Arduino IDE](https://www.arduino.cc/en/software) (or PlatformIO).
2. Add the **ESP32 board package** via Boards Manager.
3. Open `code.cpp` and select your ESP32 board and COM port.
4. Wire the motor drivers according to the pin table above.
5. Upload the code and test the movement sequence.

> **Note:** Before running autonomous tests, elevate the robot off the ground so the wheels can spin freely while verifying forward, reverse, left, and right directions.

## Roadmap
- [x] Motor driver test firmware (`code.cpp`)
- [ ] Integrate IR sensor reading and line-following logic
- [ ] Integrate ultrasonic sensor for obstacle avoidance
- [ ] Tune PWM speeds and PID control for smoother turns
