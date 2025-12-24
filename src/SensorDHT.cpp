#include "SensorDHT.h"

SensorDHT::SensorDHT(uint8_t pin, uint8_t type) : dht(pin, type)
{
    
    lastTime = 0;
    _lastTemp = 0.0;
    _lastHum = 0.0;
}

void SensorDHT::begin()
{
    dht.begin();
}

void SensorDHT::update()
{
    unsigned long currentTime = millis();

    if (currentTime - lastTime < interval)
    {
        return;
    }

    lastTime = currentTime;

    float humd = dht.readHumidity();
    float temp = dht.readTemperature();

    if (isnan(humd) || isnan(temp))
    {
        Serial.println("Error: Check sensor connection");
    } else
    {
        _lastTemp = temp;
        _lastHum = humd;
        Serial.print("Temperature: ");
        Serial.print(temp, 1);
        Serial.println(" *C");
        Serial.print("Humidity: ");
        Serial.print(humd, 1);
        Serial.println(" %");
    }
}

float SensorDHT::getTemperature() {
    return _lastTemp;
}

float SensorDHT::getHumidity() {
    return _lastHum;
}