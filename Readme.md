````markdown
# 🌍 Smart Air Quality Monitoring & Alert System

An Arduino UNO-based air quality monitoring system that uses an **MQ-135 gas sensor** to detect changes in surrounding air conditions and provide visual and audio alerts using LEDs and a buzzer.

The project is designed as a simple educational prototype to demonstrate how air quality can be monitored in different environments such as **homes, schools, gardens, roads, and industrial areas**.

---

## 📌 Project Overview

Air pollution can affect human health and the environment. This project demonstrates a simple way to monitor changes in air quality using an MQ-135 sensor.

The sensor sends an analog signal to the Arduino UNO. The Arduino processes the sensor reading and classifies the detected condition into three levels:

- 🟢 **Good**
- 🔵 **Moderate**
- 🔴 **Poor**

The system provides both **LED and buzzer alerts** so that the user can understand the air condition without requiring a display or computer.

---
## 🎥 Project Demonstration

The system was tested under different air-quality conditions. The LEDs and buzzer provide different indications depending on the sensor reading.

### 🟢 Good Air Quality

![Good Air Quality](Demo/01-Green-Good-Air.jpg)

**Indication:**
- Green LED ON
- One short beep
- Normal monitoring condition

---

### 🔵 Moderate Air Quality

![Moderate Air Quality](Demo/02-Blue-Moderate-Air.jpg)

**Indication:**
- Blue LED ON
- Short beep every 4 seconds
- Indicates an increase in the sensor reading

---

### 🔴 Poor Air Quality

![Poor Air Quality](Demo/03-Red-Poor-Air.jpg)

**Indication:**
- Red LED ON
- Repeating alarm
- Indicates a high sensor reading

---

### 🎬 Complete Working Demonstration

The following video demonstrates the complete working of the system, including the MQ-135 sensor, three LED indicators, buzzer, and START/STOP/RESET controls.

**Working Demonstration:** `Demo/Working-Demonstration.mp4`

## 🎯 Objectives

- Monitor changes in surrounding air using an MQ-135 sensor.
- Provide simple visual air-quality indications.
- Provide audio warnings when air quality becomes worse.
- Demonstrate air-quality differences between different environments.
- Build a low-cost and beginner-friendly IoT/embedded system.
- Demonstrate the basic use of sensors with Arduino.

---

## 🧰 Components Used

| Component | Quantity |
|---|---:|
| Arduino UNO SMD | 1 |
| MQ-135 Air Quality Sensor | 1 |
| Green LED | 1 |
| Blue LED | 1 |
| Red LED | 1 |
| LED Resistors | 3 |
| SEW 1201 Buzzer | 1 |
| Push Buttons | 3 |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Power Bank | 1 |

---

## 🔌 Circuit Connections

### MQ-135

| MQ-135 Pin | Arduino UNO |
|---|---|
| VCC | 5V |
| GND | GND |
| AO | A0 |
| DO | Not connected |

### LEDs

| LED | Arduino Pin |
|---|---|
| 🟢 Green | D8 |
| 🔵 Blue | D9 |
| 🔴 Red | D10 |

Each LED is connected through a suitable resistor.

### Buzzer

| Buzzer | Arduino |
|---|---|
| + | D11 |
| - | GND |

### Push Buttons

| Button | Arduino Pin |
|---|---|
| START | D2 |
| STOP | D3 |
| RESET | D4 |

The buttons use Arduino's internal `INPUT_PULLUP`, so external resistors are not required.

---

## ⚙️ Working Principle

The system works in the following sequence:

```text
        Surrounding Air
              ↓
          MQ-135 Sensor
              ↓
          Analog Signal
              ↓
         Arduino UNO
              ↓
       Air Condition Check
              ↓
      ┌───────┼────────┐
      ↓       ↓        ↓
    GOOD   MODERATE    POOR
      ↓       ↓        ↓
    🟢 LED   🔵 LED   🔴 LED
      ↓       ↓        ↓
  One Beep  Beep/4s   Alarm
````

### 1. START

Pressing the **START button** begins air-quality monitoring.

### 2. GOOD CONDITION

If the sensor reading is within the good range:

* 🟢 Green LED turns ON.
* Buzzer gives **one short beep**.
* No continuous alarm is produced.

### 3. MODERATE CONDITION

If the sensor reading increases into the moderate range:

* 🔵 Blue LED turns ON.
* Buzzer gives a **short beep every 4 seconds**.

### 4. POOR CONDITION

If the sensor reading rises above the poor-air threshold:

* 🔴 Red LED turns ON.
* Buzzer produces a **repeating alarm**.

### 5. STOP

Pressing the **STOP button**:

* Turns OFF all LEDs.
* Turns OFF the buzzer.
* Stops monitoring.

### 6. RESET

Pressing **RESET** returns the system to its initial stopped condition.

---

## 📊 Demonstration Thresholds

The MQ-135 provides a raw analog sensor value rather than directly providing an official AQI value.

During initial testing, the sensor produced a normal indoor reading of approximately **70**.

For this educational demonstration, the following thresholds are used:

| Sensor Reading | Condition | Indication                 |
| -------------: | --------- | -------------------------- |
|           ≤ 80 | Good      | 🟢 Green + one beep        |
|          81–94 | Moderate  | 🔵 Blue + beep every 4 sec |
|           ≥ 95 | Poor      | 🔴 Red + alarm             |

> **Note:** These thresholds are demonstration values based on the sensor's observed baseline. They are not official AQI limits.

---

## 🏠🏫🌳🏭 Demonstration Model

The project can be demonstrated using a small environmental model containing:

* 🏠 House
* 🏫 School
* 🌳 Garden
* 🏭 Factory

The MQ-135 can be moved between different locations to demonstrate how environmental conditions can vary.

### Example Demonstration

```text
🏠 HOUSE
   ↓
Normal indoor air
   ↓
🟢 Good


🌳 GARDEN
   ↓
Cleaner environment
   ↓
🟢 Good


🏫 SCHOOL / ROAD
   ↓
Traffic and dust influence
   ↓
🔵 Moderate


🏭 FACTORY
   ↓
Demonstration pollution source
   ↓
🔴 Poor
```

The actual sensor readings may vary depending on the environment.

---

## 🌫️ Smoke Demonstration

A small amount of **agarbatti (incense) smoke** can be used as a controlled demonstration of sensor response.

When smoke approaches the MQ-135:

```text
Normal Air
    ↓
Sensor ≈ 70
    ↓
🟢 Green

Smoke approaches
    ↓
Sensor value increases
    ↓
🔵 / 🔴 indication
```

The smoke should be used only in a small amount and in a well-ventilated area. The burning incense should never be placed directly beside the electronics or sensor.

---

## 🔋 Standalone Operation

After uploading the program, the system does not require a laptop.

It can be powered using a **USB power bank**.

```text
       🔋 USB Power Bank
              │
              ↓
       Arduino UNO
              │
      ┌───────┼────────┐
      ↓       ↓        ↓
   MQ-135    LEDs    Buzzer
```

The laptop is only required for:

* Uploading the Arduino program
* Changing the code
* Viewing sensor readings through Serial Monitor

---

## 💡 Applications

This type of system can be used as an educational prototype for:

* 🏠 Home air monitoring
* 🏫 School environmental monitoring
* 🌳 Parks and gardens
* 🚗 Traffic and roadside monitoring
* 🏭 Industrial-area monitoring
* 🧪 Science exhibitions
* 👨‍🎓 Student IoT and Arduino projects

> Real-world industrial and health applications require calibrated sensors and appropriate air-quality instruments.

---

## ✅ Advantages

* Low-cost prototype
* Simple circuit
* Easy to understand
* No display required
* Visual and audio alerts
* Portable
* Can operate using a power bank
* Suitable for educational demonstrations
* Demonstrates real-world sensor applications

---

## ⚠️ Limitations

* MQ-135 provides a raw sensor response and requires calibration for quantitative measurements.
* It does not directly provide official AQI values.
* Readings can be affected by temperature, humidity, sensor warm-up, and other gases.
* The demonstration thresholds are not official pollution standards.
* It is not suitable as a certified safety or medical monitoring device.

---

## 🚀 Future Improvements

The project can be upgraded with:

* 📱 Mobile application
* 🌐 IoT/cloud monitoring
* 📊 Real-time web dashboard
* 📟 OLED/LCD display
* 🌡️ Temperature and humidity sensor
* 📈 Data logging
* ☁️ Cloud-based historical data
* 📍 GPS-based pollution mapping
* 🔬 Calibrated PM2.5/PM10 sensors
* 🔔 Remote pollution alerts

---

## 🧑‍💻 Technologies Used

* **Arduino UNO**
* **Embedded C / Arduino C++**
* **MQ-135 Gas Sensor**
* **Digital and Analog Sensors**
* **LED Indicators**
* **Buzzer**
* **Push Buttons**

---

## 📁 Project Structure

```text
Smart-Air-Quality-Monitor/
│
├── README.md
│
├── air_quality_monitor/
│   └── air_quality_monitor.ino
│
├── images/
│   ├── circuit.jpg
│   ├── project_model.jpg
│   └── testing.jpg
│
└── documentation/
    └── project_report.pdf
```

---

## 🎥 Project Demonstration

Add a video of the working project here:

> Demo video: Coming soon

---

## 📸 Project Images

Add your actual project photographs here.

```markdown
![Project Setup](images/project_model.jpg)

![Circuit](images/circuit.jpg)

![Testing](images/testing.jpg)
```

---

## 👨‍💻 Author

**Manoj R**

Information Science and Engineering
MS Ramaiah Institute of Technology, Bengaluru

---

## ⭐ Conclusion

The Smart Air Quality Monitoring & Alert System demonstrates how a low-cost sensor and microcontroller can be combined to monitor changes in environmental air conditions.

Although this is an educational prototype and does not provide certified AQI measurements, it provides a simple and effective way to understand **sensors, embedded systems, environmental monitoring, and real-world alert systems**.

---

## 📜 License

This project is created for educational and demonstration purposes.

```

### One recommendation before you upload

Use the name:

**`Smart-Air-Quality-Monitoring-System`**

and put your actual **breadboard photo, final model photo, and a short demonstration video/GIF** in the repository. Those will add much more value than the code alone.
```
