# Smart Hospital Room Monitoring and Automation System using IoT

## 📌 Project Overview
This project presents a smart IoT-based system designed to monitor and automate a hospital room environment. It uses an ESP32 microcontroller to continuously track environmental and patient-related conditions and automatically control devices for improved comfort, safety, and efficiency.

The system is fully simulated using Wokwi and demonstrates how IoT can be applied in healthcare environments for real-time monitoring and automation.

---

## 🎯 Objectives
- Monitor patient condition and room environment in real time  
- Automate hospital room devices based on sensor data  
- Improve safety through alert mechanisms  
- Demonstrate IoT applications in healthcare systems  

---

## ⚙️ System Architecture
Sensors → ESP32 → Decision Logic → Actuators → Display  

- Sensors collect environmental and patient data  
- ESP32 processes the data using programmed logic  
- Outputs are triggered automatically  
- LCD displays real-time system status  

---

## 🧩 Components Used

### Hardware (Simulated in Wokwi)
- ESP32 Dev Board  
- DHT22 (Temperature Sensor)  
- Potentiometers (used to simulate):
  - Patient condition (heart rate)
  - Light intensity  
- Push Button (Emergency trigger)  
- LEDs:
  - AC indicator  
  - Room light indicator  
  - Alert indicator  
- Buzzer (Emergency alert system)  
- 16x2 I2C LCD Display  

---

## 🔌 Pin Configuration

| Component            | ESP32 Pin |
|---------------------|----------|
| DHT22 Data          | GPIO 4   |
| Patient Sensor      | GPIO 34  |
| Light Sensor        | GPIO 35  |
| Emergency Button    | GPIO 5   |
| AC (LED)            | GPIO 18  |
| Room Light (LED)    | GPIO 19  |
| Alert LED           | GPIO 23  |
| Buzzer              | GPIO 22  |
| LCD SDA             | GPIO 21  |
| LCD SCL             | GPIO 22  |

---

## 🧠 Working Principle

The system continuously monitors patient and environmental conditions and performs automated actions:

### 1. Temperature Control
- If temperature > threshold → AC ON  
- Else → AC OFF  

### 2. Light Control
- If room is dark → Light ON  
- Else → Light OFF  

### 3. Patient Monitoring
- If patient condition is abnormal → Alert triggered  

### 4. Emergency System
- If button is pressed → Immediate alert (buzzer + LED)  

### 5. Display System
- LCD shows real-time temperature and patient data  

---

## 💻 Software Used
- Arduino (C/C++)  
- Wokwi Simulator  

---

## 🔄 Simulation Details
- Potentiometers are used to simulate sensor values  
- Values can be adjusted in real time  
- System behavior changes dynamically based on input  

---

## ▶️ How to Run the Project

1. Open Wokwi  
2. Paste the `diagram.json`  
3. Paste the Arduino code  
4. Click **Start Simulation**  
5. Adjust sensor values:
   - Rotate potentiometers  
   - Press emergency button  

---

## 🧪 Testing

- Increase temperature → AC ON  
- Reduce light value → Room light ON  
- Increase patient value → Alert ON  
- Press button → Emergency alert triggered  

---

## 🌍 Real-World Applications
- Smart hospital rooms  
- ICU monitoring systems  
- Elderly care systems  
- Remote patient monitoring  

---

## 🚀 Future Enhancements
- Integration with hospital databases  
- Cloud-based monitoring system  
- Mobile app for doctors and nurses  
- AI-based health prediction  

---

## 📊 Advantages
- Real-time monitoring  
- Automated response system  
- Improved patient safety  
- Reduced manual effort  

---

## ⚠️ Limitations
- Simulation-based system  
- No real hardware implementation  
- No cloud integration  
- Limited accuracy in virtual environment  

---

## 👥 Team Members
- Aswin M  
- [Teammate Name]

---

## 📌 Conclusion
This project demonstrates how IoT can be used in healthcare systems to monitor patients and automate hospital room conditions. It improves safety, efficiency, and responsiveness, and can be extended to real-world smart healthcare applications.