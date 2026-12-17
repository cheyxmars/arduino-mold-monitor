# Arduino Mold Risk Monitor

## Project Overview
An Arduino-based environmental monitoring system designed to identify conditions that may contribute to mold growth by monitoring temperature and relative humidity in real time.

## Hardware Components
- Elegoo Uno R3
- DHT22 temperature and humidity sensor
- LED indicator
- Buzzer
- Breadboard and jumper wires

## System Functionality

| Humidity | Risk Indicator | System Response |
|---|---|---|

| Below 60% | Low | LED and buzzer off |
| 60% to below 70% | Moderate | LED on |
| 70% and above | High | Flashing LED and audible alert |

These thresholds are project-defined indicators, not a direct measurement of mold.

## Technical Skills
- Embedded systems programming
- C/C++ programming
- Circuit prototyping
- Sensor integration
- Digital input and output
- Hardware troubleshooting

## Challenges
During development, I resolved wiring issues, faulty LED operation, and connectivity problems through troubleshooting and component testing.
