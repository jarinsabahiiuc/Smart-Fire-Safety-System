# 🔥 Smart Fire Safety System

An Arduino-based fire detection and automatic rescue door system designed and simulated using **Tinkercad Circuits**.

## 📌 Project Overview

This project detects potential fire hazards using a temperature sensor and a gas sensor. When either sensor reaches its predefined threshold, the system activates an alarm and automatically opens the rescue door.

## ✨ Features

- Temperature monitoring using LM35.
- Gas detection using a gas sensor.
- Fire alert through LED and buzzer.
- Automatic rescue door control using a Servo Motor.
- Real-time status display on a 16×2 LCD.
- Sensor readings through the Serial Monitor.

## 🛠️ Components Used

- Arduino Uno
- LM35 Temperature Sensor
- Gas Sensor
- Servo Motor
- 16×2 LCD
- LED
- Piezo Buzzer
- Connecting Wires

## 📷 Simulation Screenshots

### Circuit View 1
![Circuit Screenshot 1](simulation/circuit_screenshot_1.png)

### Circuit View 2
![Circuit Screenshot 2](simulation/circuit_screenshot_2.png)

### Circuit View 3
![Circuit Screenshot 3](simulation/circuit_screenshot_3.png)

### Project Overview
![Project Overview](simulation/project_overview.png)

## ⚙️ How It Works

1. Arduino reads temperature and gas sensor values.
2. The readings are compared with predefined thresholds.
3. If the temperature reaches 80°C or the gas sensor reading reaches 100:
   - LED turns ON.
   - Buzzer activates.
   - Servo motor rotates to 90° to open the rescue door.
   - LCD displays a fire alert.
4. Otherwise, the system remains in normal mode.

## 💻 Technologies Used

- Arduino
- Embedded C/C++
- Tinkercad Circuits

## 🔗 Tinkercad Simulation

**Public simulation link:** Pending publication.

## ⚠️ Disclaimer

This project is an educational simulation and is not a certified fire safety system.