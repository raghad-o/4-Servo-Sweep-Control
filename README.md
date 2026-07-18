# 4-Servo-Sweep-Control

## Overview
This project demonstrates the control of four servo motors using Arduino.  
The servo motors perform a Sweep movement for a specific duration, then all motors are positioned at 90 degrees.

## Project Description
The system uses four servo motors connected to an Arduino board. The motors are programmed to move back and forth using the Sweep motion. After the movement period ends, all servo motors are set to 90 degrees and remain in this position.

## Components
- Arduino Uno
- 4 Servo Motors
- Breadboard
- Jumper Wires

## Circuit Design

![Circuit Design](circuit.png)

## Simulation Video

[Watch the simulation](https://github.com/user-attachments/assets/a770e7ac-801d-4c16-b654-9001c743e475)

## Files
- `4_servo_sweep_control.ino` - Arduino code for controlling the servo motors.
- `4_servo_sweep_control.brd` - Tinkercad circuit design file.
- `circuit.png` - Image of the Tinkercad circuit design.
- `simulation.mp4` - Video showing the simulation behavior.

## Implementation
The program uses the Arduino Servo library to control four servo motors. The `millis()` function is used to control the movement duration, and after the specified time, all motors are moved to the 90-degree position.

## Tinkercad Simulation

**Simulation Link:**  
[Tinkercad Project](https://www.tinkercad.com/things/kmBiVS11OeA-4-servo-sweep-control?sharecode=pDYCbwQLs_sdxakM1Wl23UUxFGtEMdlsKDjLbgGAnBo)
