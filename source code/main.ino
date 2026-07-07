#include "config.h"
#include "sensors.h"
#include "thingspeak.h"

void setup()
{
    Serial.begin(115200);

    initSensors();

    connectWiFi();

    thingSpeakBegin();
}

void loop()
{
    float level = getWaterLevel();
    float temp = getTemperature();
    float ph = getPH();
    float voltage = getVoltage();
    float current = getCurrent();
    float power = voltage * current;

    Serial.println("-----------------------");
    Serial.print("Water Level : ");
    Serial.println(level);

    Serial.print("Temperature : ");
    Serial.println(temp);

    Serial.print("pH : ");
    Serial.println(ph);

    Serial.print("Voltage : ");
    Serial.println(voltage);

    Serial.print("Current : ");
    Serial.println(current);

    Serial.print("Power : ");
    Serial.println(power);

    uploadThingSpeak(level,temp,ph,voltage,current,power);

    delay(15000);
}