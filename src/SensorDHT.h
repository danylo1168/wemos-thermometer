#ifndef SENSOR_DHT_H
#define SENSOR_DHT_H

#include <Arduino.h>
#include "DHT.h"

class SensorDHT
{
    private:
    DHT dht;
    unsigned long lastTime;
    const unsigned long interval = 2000;

    float _lastTemp;
    float _lastHum;

    public:
    SensorDHT(uint8_t pin, uint8_t type);

    void begin();
    void update();

    float getTemperature();
    float getHumidity();
};

#endif