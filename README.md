# 🔥 SafetySense

**SafetySense** is an Arduino-based safety monitoring system that detects **gas leakage** and **flames** in real time and alerts users through a buzzer with distinct warning patterns.

---

## 📌 Features

- 🔍 Gas leakage detection  
- 🔥 Flame detection  
- 🚨 SOS buzzer alert for gas leaks  
- ⚡ High-frequency alarm for fire detection  
- 📟 Serial monitor status updates  
- 💡 Simple and low-cost implementation  

---

## 🛠️ Components Used

- Arduino Board  
- Gas Sensor (MQ series)  
- Flame Sensor  
- Buzzer  
- Jumper Wires  

---

## 🔌 Circuit Connections

### 🟢 Gas Sensor
- VCC → 5V  
- GND → GND  
- DO (Digital Output) → Pin **4**

### 🔴 Flame Sensor
- VCC → 5V  
- GND → GND  
- DO (Digital Output) → Pin **5**

### 🔊 Buzzer
- Positive (+) → Pin **11**  
- Negative (–) → GND  

---

## 🧠 Working Principle

- The system continuously reads input from the gas and flame sensors.
- If **gas leakage** is detected:
  - The buzzer plays an **SOS pattern (short–long–short)**.
- If **flames** are detected:
  - The buzzer produces a **fast, high-pitched alert sound**.
- Status messages are displayed on the **Serial Monitor**.

---

## 🚀 Getting Started

1. Connect the components as per the circuit above  
2. Upload the code using Arduino IDE  
3. Open Serial Monitor (9600 baud rate)  
4. Observe real-time alerts  

---

## 📟 Output Messages

- `Gas Leakage detected`
- `No Gas Leakage detected`
- `Flames are detected`
- `No Flames are detected`

---

## 🏷️ Topics

`arduino` `iot` `embedded-systems` `gas-sensor` `flame-sensor`  
`safety-system` `hazard-detection` `fire-detection` `gas-leak-detection`  
`buzzer-alert` `electronics` `arduino-project`

---

## 💡 Future Improvements

- 📱 IoT integration (SMS/App alerts)  
- 📟 LCD display for real-time data  
- 🔋 Battery backup system  
- 🌐 Cloud monitoring  

---

## 📜 License

This project is open-source and available under the **MIT License**.

---

⭐ If you like this project, consider giving it a star!
