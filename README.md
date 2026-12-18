# 🔐 Day 15/30 – Arduino Uno Keypad-Based Access Control System

## 📌 Project Overview
As part of my #30DaysArduinoSeries, I built a Keypad-Based Access Control System using Arduino Uno.

The project combines a 4×4 membrane keypad, an I2C LCD display and LED indicators to demonstrate a basic security access interface.

The entire project was developed and simulated virtually using VS Code, PlatformIO and Wokwi.

## 🛠️ Components Used
- Arduino Uno
- 4×4 Membrane Keypad
- 16×2 I2C LCD Display
- Green LED – Access Indicator
- Red LED – Denial Indicator
- 220Ω Resistors

## ⚙️ Working Principle
1. The keypad serves as the user input interface.
2. The LCD displays system information.
3. The Arduino processes the keypad input.
4. Green and red LEDs provide visual access-status indications.

## 🔌 Pin Configuration

| Component | Arduino Uno Pin |
|---|---|
| LCD SDA | A4 |
| LCD SCL | A5 |
| Keypad Rows | 9, 8, 7, 6 |
| Keypad Columns | 5, 4, 3, 2 |
| Green LED | 10 |
| Red LED | 11 |

## 💻 Technologies & Tools
- Embedded C++
- Arduino Framework
- Visual Studio Code
- PlatformIO IDE
- Wokwi Simulator

## 🎯 Key Learning Outcomes
- Keypad interfacing
- I2C communication
- LCD display interfacing
- Digital input/output operations
- Embedded C++ programming
- Virtual circuit design and simulation

## 🚀 How to Run
1. Clone this repository.
2. Open the project in VS Code.
3. Ensure PlatformIO IDE is installed.
4. Build the project using PlatformIO.
5. Launch the Wokwi simulation.

## 📚 Learning Experience
This project helped me explore keypad interfacing, display communication and input-based embedded system design.

**Day 15/30 – Learning by Building!**

#30DaysArduinoSeries #Arduino #EmbeddedSystems #PlatformIO #Wokwi #EmbeddedC #Electronics
