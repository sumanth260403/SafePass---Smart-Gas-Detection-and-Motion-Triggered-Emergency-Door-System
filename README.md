# SafePass - Arduino Smart Door System

An Arduino-based automated door system that combines motion detection, people sensing, and smoke detection to control door access. Designed to replicate the behavior of modern mall automatic doors with integrated fire safety — the door opens on detecting movement or presence, and triggers an alert or override on detecting smoke.

\---

## Components and Tools

* **Microcontroller:** Arduino
* **Sensors:** PIR motion sensor, smoke sensor (MQ-2), proximity/people detection sensor
* **Actuator:** Servo motor (door mechanism)
* **IDE:** Arduino IDE
* **Language:** C++ (Arduino sketch)

\---

## Project Structure

```
SafePass/
├── copy\_of\_smoke\_and\_motion\_sensor\_system\_.ino   # Arduino source code
├── SafePass\_model.png                             # Circuit diagram
├── Report-SafePass.pdf                            # Full project report
└── code for intro project.pdf                    # Reference code documentation
```

\---

## How It Works

The system runs two parallel checks continuously:

**Normal operation:**

1. PIR sensor detects motion or presence in front of the door
2. Arduino processes the sensor signal
3. Servo motor triggers to open the door automatically
4. Door closes after a set delay with no further detection

**Fire safety mode:**

1. MQ-2 smoke sensor continuously monitors air quality
2. On smoke detection above threshold, system triggers an alert
3. Door behavior switches to safety mode (stays open for evacuation or locks depending on configuration)

\---

## Circuit Diagram

!\[SafePass Circuit Model](SafePass\_model.png)

\---

## About

This project was completed in the 5th semester of B.E. ECE at SDM College of Engineering and Technology, Dharwad (Aug to Nov 2023).

**Author:** Sumanth Y Kargar
**Contact:** sumanthk0403@gmail.com
**LinkedIn:** *www.linkedin.com/in/sumanth-y-kargar-984b7a268*

