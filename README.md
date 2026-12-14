# CAN Bus Intrusion Detector

[![Platform](https://img.shields.io/badge/platform-ESP32-blue.svg)](https://www.espressif.com/en/products/socs/esp32)
[![Language](https://img.shields.io/badge/language-C%2B%2B%20(Arduino)-orange.svg)](https://www.arduino.cc/)
[![Level](https://img.shields.io/badge/level-Intermediate-green.svg)](#)
[![License](https://img.shields.io/badge/license-MIT-lightgrey.svg)](LICENSE)
[![Made by SaieshwarTech](https://img.shields.io/badge/made%20by-SaieshwarTech-black.svg)](https://github.com/SaieshwarTech)

> ESP32 IoT security project (Arduino/C++): Monitors automotive or industrial CAN bus traffic for anomalous IDs, spoofing, or flooding attacks

An **ESP32 IoT security** project focused on can frame anomaly detection, bus-off attack mitigation, rate-limiting alerts.
Part of a 131-project IoT & hardware-security collection by **SaieshwarTech**.

---

## Concept
Monitors automotive or industrial CAN bus traffic for anomalous IDs, spoofing, or flooding attacks.

## Security Angle
CAN frame anomaly detection, bus-off attack mitigation, rate-limiting alerts.

## Hardware
`ESP32, MCP2515 CAN Transceiver, OLED Display, Buzzer`

## Architecture & Data Flow

```mermaid
flowchart LR
    A[Input: MCP2515 SPI] --> B[Controller: ESP32]
    B --> C[Output: Alert + Frame Log to OLED / Serial]
    B --> D[Wi-Fi, TLS, MQTT]
    D --> E[Backend: Node + Express]
    E --> F[(MongoDB)]
    F --> G[Dashboard]
```

## Project Structure
```
CAN-Bus-Intrusion-Detector/
├── main.ino       # ESP32 starter firmware
├── diagram.txt    # ASCII block / wiring diagram
└── README.md      # this file
```

## Getting Started
1. Open `main.ino` in the **Arduino IDE** or **PlatformIO**.
2. Select board **ESP32 Dev Module** and the correct serial port.
3. Wire the hardware per `diagram.txt` (ESP32 GPIO is **3.3 V** logic — share a common GND).
4. Upload and open the Serial Monitor at **115200 baud**.

## Security Notes
- Never hardcode Wi-Fi / API secrets — load them securely at runtime.
- Hash any UIDs/PINs; use **TLS** or **signed payloads** for telemetry.
- Attack-style tooling (scanning, jamming/deauth detection, honeypots) — **authorized networks only**.

## Keywords
CAN Bus Intrusion Detector · ESP32 · ESP32, MCP2515 CAN Transceiver, OLED Display, Buzzer · CAN frame anomaly detection, bus-off attack mitigation, rate-limiting alerts. · Arduino · C++ ·
IoT security · embedded systems · hardware security · firmware · cybersecurity ·
Espressif ESP32 · secure IoT · esp32 · esp32-arduino · iot · iot-security · internet-of-things · embedded · embedded-systems · arduino · cybersecurity · security

## Topics
`esp32` `esp32-arduino` `iot` `iot-security` `internet-of-things` `embedded` `embedded-systems` `arduino` `cybersecurity` `security` `hardware-security` `firmware` `espressif` `microcontroller` `intrusion-detection` `can-bus` `can` `bus` `intrusion` `detector`

---

### Author
**Saieshwar**

- GitHub: [SaieshwarTech](https://github.com/SaieshwarTech)
- LinkedIn: [saieshwarrr](https://in.linkedin.com/in/saieshwarrr)
- Instagram: [m.saieshwarr](https://www.instagram.com/m.saieshwarr/)

### License
Released under the **MIT License** — see [LICENSE](LICENSE). © 2026 Saieshwar.
