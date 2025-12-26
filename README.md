# Smart Traffic Signal System Using Ultrasonic Sensors

## Overview
This project implements a smart traffic signal control system using an ESP32 (or compatible microcontroller), LEDs, and ultrasonic sensors.  
The system dynamically adjusts traffic signal timings based on vehicle presence detected at each junction.

The aim is to reduce congestion by extending green light duration when traffic density is high.

---

## Features
- Four-way traffic signal control
- Ultrasonic sensor-based vehicle detection
- Dynamic green light extension
- Sequential signal operation
- Serial monitor debugging support
- Fully automated traffic control logic

---

## Components Required
- ESP32 (or compatible microcontroller)
- 12 LEDs (Red, Yellow, Green for each direction)
- 4 Ultrasonic Sensors (HC-SR04 or equivalent)
- Current limiting resistors
- Breadboard and jumper wires
- USB cable

---

## Pin Configuration

### Traffic Signal LEDs
Each signal uses three pins in the order: Red, Yellow, Green

- Signal 1 (Top): 15, 16, 17
- Signal 2 (Right): 14, 12, 13
- Signal 3 (Bottom): 25, 26, 27
- Signal 4 (Left): 22, 32, 33

### Ultrasonic Sensors
- Trigger Pins: 23, 21, 18, 2
- Echo Pins: 36, 19, 5, 4

---

## Working Principle
1. Each road is monitored using an ultrasonic sensor.
2. The sensor measures the distance to the nearest vehicle.
3. If the distance is below a defined threshold, traffic congestion is assumed.
4. The green signal duration is extended for that direction.
5. All other directions remain red during this time.

---

## Timing Configuration
Timing parameters defined in the code:

- Red Delay: 5000 ms
- Green Delay: 3000 ms
- Extended Green Delay: 5000 ms
- Yellow Delay: 2000 ms
- Distance Threshold: 20 cm

---

## How to Use
1. Assemble the circuit according to the pin configuration.
2. Upload the code to the ESP32 using the Arduino IDE.
3. Open the Serial Monitor at 115200 baud rate.
4. Place objects in front of ultrasonic sensors to simulate vehicles.
5. Observe automatic signal changes based on detected distance.

---

## Output
- LED traffic signals update in real time.
- Distance values are printed on the Serial Monitor for monitoring.

---

## Applications
- Smart traffic management systems
- Embedded systems and IoT projects
- Educational demonstrations
- Traffic flow optimization models

---

## Limitations
- Uses only distance-based detection
- Suitable for prototype or academic projects
- Sensor accuracy depends on placement
- Not intended for real-world traffic deployment

---

## Future Enhancements
- Camera-based vehicle detection
- Emergency vehicle priority system
- IoT-based remote monitoring
- Traffic data analytics and logging

---

## Author
GitHub: AGENT47MARINE
