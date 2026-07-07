#ifndef CONFIG_H
#define CONFIG_H

// WiFi
const char* WIFI_SSID = "YOUR_WIFI";
const char* WIFI_PASSWORD = "YOUR_PASSWORD";

// ThingSpeak
unsigned long CHANNEL_ID = YOUR_CHANNEL_ID;
const char* WRITE_API = "YOUR_WRITE_API";

// Pins
#define TRIG_PIN 5
#define ECHO_PIN 18

#define ONE_WIRE_BUS 4

#define PH_PIN 34

#define CURRENT_PIN 35

#define VOLTAGE_PIN 32

// Tank Dimensions
const float tankHeight = 30.0;   // cm

#endif