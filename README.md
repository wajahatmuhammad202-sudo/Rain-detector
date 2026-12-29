# 🌧️ Arduino Rain Detector

An Arduino-based rain detection system that detects rainfall using a rain sensor and provides visual and audible alerts through an LED and a buzzer.

## 📌 Project Overview

This project is designed to detect the presence of rain using an analog rain sensor. When the sensor reading falls below a predefined threshold, the Arduino activates an LED and a buzzer to alert the user.

The sensor readings and rain detection status are displayed in real time on the Serial Monitor.

## 🚀 Features

- Real-time rain detection
- LED visual indication
- Buzzer sound alert
- Live sensor readings on Serial Monitor
- Adjustable sensitivity threshold
- Simple and low-cost implementation

## 🛠️ Components Required

| Component | Quantity |
|-----------|----------|
| Arduino Uno or compatible board | 1 |
| Rain Sensor Module | 1 |
| LED | 1 |
| Passive Piezo Buzzer | 1 |
| 220Ω Resistor | 1 |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## 🔌 Circuit Connections

| Component | Arduino Pin |
|-----------|-------------|
| Rain Sensor AO | A0 |
| Rain Sensor VCC | 5V (if supported) |
| Rain Sensor GND | GND |
| LED Anode (+) | Digital Pin 8 through 220Ω resistor |
| LED Cathode (-) | GND |
| Piezo Buzzer (+) | Digital Pin 9 |
| Piezo Buzzer (-) | GND |

## ⚙️ Working Principle

1. The rain sensor measures the presence of water on its sensing surface.
2. Arduino reads the analog sensor value through pin A0.
3. The sensor value is compared with a predefined threshold of 800.
4. If the sensor value is below 800, the LED and buzzer turn ON.
5. If the sensor value is 800 or above, the LED and buzzer turn OFF.
6. The Serial Monitor displays the sensor value and detection status approximately every 500 milliseconds.

## 📊 Detection Logic

| Sensor Value | LED | Buzzer | Status |
|--------------|-----|--------|--------|
| Below 800 | ON | ON | Rain Detected |
| 800 or Above | OFF | OFF | No Rain |

## 💻 Software Requirements

- Arduino IDE
- Arduino C++
- USB Drivers for the selected Arduino board

## 📂 Project Structure

```text
Rain_Detector/
├── Rain_Detector.ino
└── README.md
```

## ▶️ How to Run

1. Clone this repository.

   ```bash
   git clone https://github.com/wajahatmuhammad202-sudo/Rain-detector.git Rain_Detector
   ```

2. Open `Rain_Detector.ino` in Arduino IDE.
3. Connect the components according to the circuit connections.
4. Connect the Arduino board to your computer.
5. Select the correct board and COM port.
6. Verify and upload the code.
7. Open the Serial Monitor at 9600 baud.
8. Place a few drops of water on the rain sensor to test the system.

## 🖥️ Expected Serial Monitor Output

```text
Rain sensor: 1023 | NO RAIN
Rain sensor: 950 | NO RAIN
Rain sensor: 750 | RAIN DETECTED
Rain sensor: 520 | RAIN DETECTED
Rain sensor: 980 | NO RAIN
```

## 🔧 Configuration

| Parameter | Value |
|-----------|-------|
| Sensor Pin | A0 |
| LED Pin | 8 |
| Buzzer Pin | 9 |
| Threshold | 800 |
| Buzzer Frequency | 2300 Hz |
| Baud Rate | 9600 |
| Delay | 500 ms |

The threshold can be adjusted according to the sensor's wet and dry readings.

```cpp
const int threshold = 800;
```

## 🌍 Applications

- Automatic rain alert systems
- Smart agriculture
- Weather monitoring systems
- Smart home automation
- Automatic clothes protection systems
- Rain-sensitive window control systems

## 🔮 Future Improvements

- Add an LCD display
- Integrate Wi-Fi using ESP32
- Send mobile notifications
- Implement an automatic roof closing system
- Add IoT-based weather monitoring
- Store sensor data for further analysis

## 👨‍💻 Author

**Wajahat Muhammad**

GitHub: [@wajahatmuhammad202-sudo](https://github.com/wajahatmuhammad202-sudo)

---

⭐ If you find this project useful, consider giving it a star!
