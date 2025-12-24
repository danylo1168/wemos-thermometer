#ifndef DISPLAY_OLED_H
#define DISPLAY_OLED_H

#include <U8g2lib.h>
#include <Arduino.h> 

class DisplayOLED
{
    private:
        U8G2_SSD1306_128X64_NONAME_F_SW_I2C u8g2;

    public:
        DisplayOLED(const u8g2_cb_t *rotation, uint8_t clock, uint8_t data, uint8_t rst);

        void begin();
        void update();

        void clear();
        void display();

        void showTemperature(float temp);
        void showHumidity(float hum);
        void showSensors(float temp, float hum);
};

#endif