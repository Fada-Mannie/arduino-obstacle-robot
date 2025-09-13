# Arduino Obstacle-Avoiding Robot 

An Arduino-based autonomous robot that detects obstacles using an ultrasonic sensor and changes its path to avoid collisions. The robot is powered by DC motors, an H-bridge driver, and includes a buzzer for alerts.

---

## Features
- Moves forward automatically and avoids obstacles
- Ultrasonic sensor measures distance to detect objects
- Buzzer alerts when an obstacle is detected
- Turns right and resumes forward motion when blocked
- Simple and modular Arduino code

---

##  Components Used
- Arduino Uno (or compatible board)
- Ultrasonic sensor (HC-SR04)
- Motor driver (L298N or similar)
- 4 DC motors with wheels
- Buzzer
- Jumper wires, breadboard, power supply

---

##  Code
The project is written in Arduino C++ and can be uploaded directly via the Arduino IDE.  
Key functions:
- `moveForward()` – drives the robot forward
- `moveBackward()` – reverses briefly when blocked
- `turnRight()` – turns to avoid obstacles
- `getDistance()` – measures distance using the ultrasonic sensor

👉 Full source code is available in [`obstacle_avoiding_robot.ino`](obstacle_avoiding_robot.ino).

---

## Setup Instructions
1. Clone this repository:
   ```bash
   git clone https://github.com/fada-mannie/arduino-obstacle-robot.git
