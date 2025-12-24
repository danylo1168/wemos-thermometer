#include <Arduino.h>
#include <U8g2lib.h>
#include "SensorDHT.h"
#include "DisplayOLED.h"

SensorDHT mySensor(D4, DHT11);
DisplayOLED myDisplay(U8G2_R0, D1, D2, U8X8_PIN_NONE);

void setup() 
{
  Serial.begin(115200);
  
  mySensor.begin();
  myDisplay.begin();
}

void loop() 
{
  mySensor.update();
  float temp = mySensor.getTemperature();
  float humd = mySensor.getHumidity();
  myDisplay.showSensors(temp, humd);
}