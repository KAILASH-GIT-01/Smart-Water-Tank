## Code Structure

The project follows a modular architecture to improve readability, maintainability, and scalability. Each module is responsible for a specific functionality, making it easier to extend or modify the system.

### `main.ino`
The main application file that initializes the ESP32, configures all sensors, establishes Wi-Fi connectivity, and executes the primary control loop. It periodically collects sensor data, calculates generated power, displays values through the Serial Monitor, and uploads the readings to the ThingSpeak cloud.

**Responsibilities**
- Initialize hardware modules
- Connect to Wi-Fi
- Read sensor data
- Calculate generated power
- Display real-time values
- Upload data to ThingSpeak
- Execute the monitoring loop

---

### `config.h`
Contains all configurable parameters required by the project. This includes Wi-Fi credentials, ThingSpeak Channel ID and API Key, GPIO pin assignments, tank dimensions, and other system constants.

**Configuration Parameters**
- Wi-Fi SSID & Password
- ThingSpeak Channel ID
- Write API Key
- Sensor GPIO Pins
- Tank Height
- System Constants

---

### `sensors.h`
Header file containing function declarations for sensor initialization and data acquisition. It provides a clean interface between the application and hardware abstraction layer.

**Functions**
- Sensor initialization
- Water level measurement
- Temperature measurement
- pH measurement
- Voltage measurement
- Current measurement

---

### `sensors.cpp`
Implements all sensor-related operations. It reads data from the ultrasonic sensor, DS18B20 temperature sensor, Gravity pH sensor, ACS712 current sensor, and voltage sensor. Raw sensor values are processed and converted into engineering units before being returned to the main application.

**Implemented Modules**
- HC-SR04 Water Level Measurement
- DS18B20 Temperature Measurement
- Gravity Analog pH Sensor
- ACS712 Current Measurement
- Voltage Sensor Measurement
- Power Calculation Support

---

### `thingspeak.h`
Defines the communication interface for cloud connectivity. It declares functions responsible for Wi-Fi connection, ThingSpeak initialization, and cloud data transmission.

**Functions**
- Wi-Fi Connection
- ThingSpeak Initialization
- Data Upload Interface

---

### `thingspeak.cpp`
Handles wireless communication and cloud integration. It automatically establishes and maintains the Wi-Fi connection, prepares sensor data, maps values to ThingSpeak fields, uploads data to the cloud, and reports communication status through the Serial Monitor.

**Responsibilities**
- Wi-Fi Connection Management
- Automatic Reconnection
- ThingSpeak Client Initialization
- Sensor Data Upload
- Upload Status Monitoring
- Communication Error Handling

---

## Data Flow

```
Sensors
   │
   ▼
Sensor Processing (sensors.cpp)
   │
   ▼
Power Calculation
   │
   ▼
Main Controller (main.ino)
   │
   ▼
ThingSpeak Module
   │
   ▼
Wi-Fi
   │
   ▼
ThingSpeak Cloud
```

This modular architecture separates sensor acquisition, system configuration, and cloud communication, making the project easier to debug, maintain, and expand with additional sensors or IoT platforms.