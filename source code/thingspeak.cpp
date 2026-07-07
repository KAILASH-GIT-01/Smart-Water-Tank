#include "thingspeak.h"
#include "config.h"

#include <WiFi.h>
#include <ThingSpeak.h>

WiFiClient client;

//------------------------------------------------------
// Connect to WiFi
//------------------------------------------------------
void connectWiFi()
{
    Serial.print("Connecting to WiFi");

    WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

    while (WiFi.status() != WL_CONNECTED)
    {
        delay(500);
        Serial.print(".");
    }

    Serial.println();
    Serial.println("WiFi Connected");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
}

//------------------------------------------------------
// Initialize ThingSpeak
//------------------------------------------------------
void thingSpeakBegin()
{
    ThingSpeak.begin(client);
}

//------------------------------------------------------
// Upload Data
//------------------------------------------------------
void uploadThingSpeak(
float level,
float temp,
float ph,
float voltage,
float current,
float power)
{
    // Reconnect if WiFi disconnects
    if(WiFi.status() != WL_CONNECTED)
    {
        connectWiFi();
    }

    // Assign Fields
    ThingSpeak.setField(1, level);
    ThingSpeak.setField(2, temp);
    ThingSpeak.setField(3, ph);
    ThingSpeak.setField(4, voltage);
    ThingSpeak.setField(5, current);
    ThingSpeak.setField(6, power);

    int status = ThingSpeak.writeFields(CHANNEL_ID, WRITE_API);

    if(status == 200)
    {
        Serial.println("ThingSpeak Updated Successfully");
    }
    else
    {
        Serial.print("ThingSpeak Error : ");
        Serial.println(status);
    }
}