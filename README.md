# Smart Energy-Harvesting Water Tank

## Overview

The Smart Energy-Harvesting Water Tank is an IoT-enabled renewable energy system that combines thermoelectric power generation with real-time water quality monitoring. The system utilizes Thermoelectric Generators (TEGs) to convert thermal gradients into electrical energy while an ESP32 continuously monitors water parameters and generated power, uploading the data to ThingSpeak Cloud for remote visualization and analysis.

---

## Features

- Renewable energy generation using Thermoelectric Generators (TEGs)
- ESP32-based IoT monitoring
- Real-time water level monitoring
- Water temperature monitoring
- Water pH monitoring
- Generated power monitoring
- Wi-Fi connectivity with ThingSpeak Cloud
- Live data visualization and logging

---

## Hardware Components

- ESP32 Development Board
- Thermoelectric Generator (TEG)
- Water Level Sensor
- Water Temperature Sensor
- pH Sensor
- Power Monitoring Sensor
- DC-DC Converter
- Water Pump
- Heat Sink
- Phase Change Material (PCM)
- Thermal Oil

---

## Software Requirements

- Arduino IDE
- ESP32 Board Package
- ThingSpeak Cloud
- Embedded C++

---

## Working Principle

The system generates electricity by utilizing the temperature difference across Thermoelectric Generators (TEGs). Heat is retained using Phase Change Material (PCM), while circulating water maintains the cold side through a heat sink. An ESP32 continuously acquires water level, temperature, pH, and generated power data, then uploads the information to ThingSpeak Cloud via Wi-Fi for real-time monitoring and analysis.

---

## Parameters Monitored

- Water Level
- Water Temperature
- Water pH
- Output Voltage
- Output Current
- Generated Power


## Results

- Successfully generated electrical power using Thermoelectric Generators.
- Achieved real-time monitoring of water level, temperature, pH, and generated power.
- Successfully transmitted sensor data to ThingSpeak Cloud.
- Demonstrated an IoT-enabled renewable energy monitoring system.

---

## Applications

- Smart Water Tanks
- Renewable Energy Systems
- Smart Buildings
- Water Quality Monitoring
- IoT-Based Infrastructure
- Sustainable Energy Solutions

---

## Future Scope

- Mobile application integration
- Battery energy storage system
- AI-based energy prediction
- Solar-TEG hybrid system
- MQTT cloud integration
- OTA firmware updates

---

## Technologies Used

- ESP32
- Arduino IDE
- Embedded C++
- IoT
- Wi-Fi
- ThingSpeak
- Thermoelectric Generator (TEG)

---

## Contributors

- **Kailash** – Team Lead

---

## License

This project is licensed under the MIT License.