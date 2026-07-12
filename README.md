# 🚗 Ultrasonic Obstacle Detection and Automatic Vehicle Braking System

An Arduino-based autonomous obstacle detection and emergency braking system that uses an **HC-SR04 Ultrasonic Sensor** and an **L298N Motor Driver** to prevent collisions. The system continuously monitors the distance to obstacles and automatically stops the DC motor whenever an object is detected within a predefined safety threshold.

---

## 📌 Features

- 📏 Real-time obstacle distance measurement
- 🛑 Automatic emergency braking
- 🚘 Autonomous forward movement when the path is clear
- ⚡ Fast response with continuous distance monitoring
- 📟 Serial Monitor output for debugging
- 🔧 Adjustable stopping distance threshold

---

## 🛠 Hardware Requirements

| Component | Quantity |
|-----------|---------:|
| Arduino Uno | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| L298N Motor Driver Module | 1 |
| DC Motor | 1 |
| Robot Chassis (Optional) | 1 |
| External Motor Power Supply | 1 |
| Breadboard | 1 |
| Jumper Wires | As required |

---

## 🔌 Circuit Connections

### HC-SR04 Ultrasonic Sensor

| Sensor Pin | Arduino Pin |
|------------|-------------|
| VCC | 5V |
| GND | GND |
| Trig | D2 |
| Echo | D3 |

### L298N Motor Driver

| L298N Pin | Arduino Pin |
|-----------|-------------|
| IN1 | D4 |
| IN2 | D5 |
| ENA | Enabled (or connect to PWM pin if speed control is required) |
| GND | GND |
| Motor Power | External Battery |

### DC Motor

Connect the motor terminals to **OUT1** and **OUT2** of the L298N module.

---

## ⚙️ Working Principle

1. Arduino initializes the ultrasonic sensor and motor driver.
2. The HC-SR04 emits ultrasonic pulses.
3. The echo pulse is received and converted into distance.
4. The measured distance is displayed on the Serial Monitor.
5. If the detected distance is **less than 20 cm**, the Arduino immediately stops the motor.
6. If the distance is **20 cm or greater**, the motor continues moving forward.
7. The process repeats continuously for real-time obstacle detection.

---

## 📐 Distance Calculation

The distance is calculated using the speed of sound.

```cpp
distance = pulseIn(echoPin, HIGH) * 0.034 / 2;
```

Where:

- Speed of sound = **0.034 cm/µs**
- Division by **2** accounts for the sound traveling to the obstacle and back.

---

## 📂 Project Structure

```
Ultrasonic-Obstacle-Braking-System/
│
├── Arduino_Code.ino
├── README.md
├── circuit_diagram.png
├── images/
│   ├── setup.jpg
│   ├── prototype.jpg
│   └── working.gif
└── LICENSE
```

---

## ▶️ How to Run

1. Assemble the circuit according to the wiring diagram.
2. Open the Arduino IDE.
3. Install the required board package if necessary.
4. Select:
   - **Board:** Arduino Uno
   - **Port:** Appropriate COM Port
5. Upload the code.
6. Open the Serial Monitor at **9600 baud**.
7. Place an obstacle in front of the sensor to observe automatic braking.

---

## 💻 Sample Serial Output

```
Distance: 45
Distance: 38
Distance: 26
Distance: 19
Motor Stopped
Distance: 35
Motor Moving Forward
```

---

## 📈 Applications

- Autonomous robotic vehicles
- Obstacle avoidance robots
- Automatic emergency braking systems
- Smart transportation prototypes
- Warehouse automation
- Educational robotics projects
- Embedded systems learning

---

## 🔮 Future Improvements

- Servo-mounted ultrasonic scanning
- Multiple ultrasonic sensors
- Speed control using PWM
- Bluetooth or Wi-Fi remote monitoring
- OLED/LCD display integration
- Buzzer and LED collision warning
- Autonomous path planning
- Battery voltage monitoring

---

## 📚 Technologies Used

- Arduino C/C++
- Arduino IDE
- Embedded Systems
- HC-SR04 Ultrasonic Sensing
- L298N Motor Driver
- DC Motor Control

---

## 👨‍💻 Author

**Yashraj Mishra**

- GitHub: https://github.com/YashrajMishra98
- LinkedIn: https://www.linkedin.com/in/yashraj-mishra-62a353292

---

## ⭐ If you found this project useful, consider giving it a star on GitHub!
