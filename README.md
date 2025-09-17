# 🌦️ Weather Station using STM32

This project is a **Weather Station** built using the **STM32 microcontroller** that monitors:
- 🌡️ Temperature (DHT11 sensor)
- 🌱 Soil moisture (analog sensor)
- 💡 Alerts (LED indicator)

The data is displayed on a **16x2 I2C LCD** with scrolling text support for soil moisture percentage.

---

## ⚡ Features
- Reads **temperature** using DHT11.
- Reads **soil moisture percentage** using analog input.
- Displays values on a **16x2 I2C LCD**.
- Smooth **scrolling text** for long messages.
- LED indicator blinks when soil moisture is **too high** (>80%).

---

## 🛠️ Components Used
- STM32 (e.g., STM32F103C8T6 "Blue Pill")
- DHT11 sensor
- Soil moisture sensor
- 16x2 LCD with I2C backpack
- LED + resistor
- Jumper wires, breadboard

---

## 🔌 Circuit Connections
| Component         | STM32 Pin |
|-------------------|-----------|
| DHT11 Data        | PB0       |
| Soil Sensor (A0)  | PA0       |
| LED               | PC13      |
| LCD (I2C) SDA     | PB7       |
| LCD (I2C) SCL     | PB6       |
