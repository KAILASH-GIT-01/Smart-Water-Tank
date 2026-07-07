#ifndef THINGSPEAK_UPLOAD_H
#define THINGSPEAK_UPLOAD_H

void connectWiFi();

void thingSpeakBegin();

void uploadThingSpeak(
float level,
float temp,
float ph,
float voltage,
float current,
float power);

#endif