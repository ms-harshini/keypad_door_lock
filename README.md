# Arduino Uno – Keypad-Based Access Control System 🔐

## 📌 Project Overview
This project demonstrates a keypad-based access control interface using an Arduino Uno. It integrates a 4×4 membrane keypad, an I2C LCD display, and two LEDs to create a basic security-system setup.

The project is developed and simulated entirely using **VS Code, PlatformIO and Wokwi**, without physical hardware.

## 🛠️ Components Used
- Arduino Uno
- 4×4 Membrane Keypad
- 16×2 LCD Display (I2C)
- Green LED – Access indication
- Red LED – Denial indication
- 220Ω Resistors

## 💻 Software & Tools
- Visual Studio Code
- PlatformIO IDE
- Wokwi Simulator
- Embedded C++ (Arduino Framework)

## 🔌 Hardware Connections

| Component | Arduino Uno Pin |
|---|---|
| LCD SDA | A4 |
| LCD SCL | A5 |
| Keypad Rows | 9, 8, 7, 6 |
| Keypad Columns | 5, 4, 3, 2 |
| Green LED | 10 |
| Red LED | 11 |

## ⚙️ Working Principle
The system uses a keypad as an input interface and an LCD to display information. The two LEDs provide visual indicators for access status.

The actual authentication and password-handling behavior depends on the firmware implementation.

## 🚀 Key Learning Outcomes
- Keypad interfacing with Arduino Uno
- I2C communication
- LCD interfacing
- Digital input/output control
- Embedded C++ programming
- Circuit simulation using Wokwi

## ▶️ How to Run
1. Clone or download this repository.
2. Open the project in VS Code.
3. Install PlatformIO IDE.
4. Open the project folder.
5. Build the project using PlatformIO.
6. Run the Wokwi simulation.

## 🎯 Project Objective
To explore embedded systems development through practical component interfacing, input handling and output control in a simulated environment.

---

**Developed by:** Harshu  
**#Arduino #EmbeddedSystems #PlatformIO #ESP32 #Wokwi #EmbeddedC #Electronics**
