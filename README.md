# 🔥 EmberX — Firefighting Robot

<p align="center">
  <img src="docs/images/emberx-top-view.png" alt="EmberX Robot" width="600">
</p>

<h3 align="center">🔥 An Autonomous Firefighting Robot 🔥</h3>

<p align="center">
  <img src="https://img.shields.io/badge/Platform-Robotix%20InnoBot-orange?style=for-the-badge">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge">
  <img src="https://img.shields.io/badge/Project-Robotics-red?style=for-the-badge">
</p>

---

## 🚒 About the Project

**EmberX** is a firefighting robot project built using the **Robotix InnoBot** platform.

The robot uses infrared sensors for line-following behavior and an LDR sensor for fire detection. When the detection condition is met, the robot activates its fan motor.

## ⚙️ Hardware Components

| Component | Function |
|---|---|
| Robotix InnoBot | Main controller platform |
| IR Sensor 1 | Front-left line detection |
| IR Sensor 2 | Front-right line detection |
| IR Sensor 3 | Additional IR sensor |
| LDR Sensor | Fire detection |
| Motor 1 | Left drive motor |
| Motor 2 | Right drive motor |
| Motor 3 | Fan motor |

## 🧠 Features

- 🔥 LDR-based fire detection
- 🚗 Two-motor movement system
- 📡 Infrared sensor-based line tracking
- 🌪️ Fan activation system
- 📟 LCD status display
- 📊 Serial monitor data output

## 🎬 Project Demo

Watch EmberX in action!

<p align="center">
  <a href="https://github.com/ParhamCMD/EmberX/raw/refs/heads/main/docs/videos/emberx-demo.mp4">
    <img src="docs/images/emberx-top-view.png" alt="Watch EmberX Demo" width="500">
  </a>
</p>

<p align="center">
  🔥 <a href="https://github.com/ParhamCMD/EmberX/raw/refs/heads/main/docs/videos/emberx-demo.mp4"><strong>▶ WATCH EMBERX IN ACTION</strong></a> 🔥
</p>

## 💻 Software & Requirements

- C++
- Arduino IDE
- Robotix InnoBot library (`RobotixInnoBot.h`)

**Important:** This project is specifically written for Robotix InnoBot. It is not directly compatible with standard Arduino boards.

To adapt it to a standard Arduino board, the InnoBot-specific library, object declaration, sensor functions, and motor-control functions must be replaced with code compatible with the target board and hardware.

## 📁 Project Structure

```text
EmberX/
├── README.md
├── LICENSE
├── .gitignore
├── EmberX.ino
└── docs/
    ├── images/
    │   └── emberx-top-view.png
    └── videos/
        └── emberx-demo.mp4
```

## 👨‍💻 Developer

**Parham Momeni**

Designed and developed as a robotics project.

---

<p align="center">
  <strong>🔥 EMBERX — Detect. Move. Respond. 🔥</strong>
</p>

<p align="center">
  Made with passion for Robotics & Technology.
</p>
