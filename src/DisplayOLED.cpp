#include "DisplayOLED.h"

DisplayOLED::DisplayOLED(const u8g2_cb_t *rotation, uint8_t clock, uint8_t data, uint8_t rst) : u8g2(rotation, clock, data, rst)
{

}

void DisplayOLED::begin()
{
    u8g2.begin();
}

void DisplayOLED::clear()
{
    u8g2.clearBuffer();
}

void DisplayOLED::display()
{
    u8g2.sendBuffer();
}

void DisplayOLED::showTemperature(float temp)
{
    u8g2.setFont(u8g2_font_ncenB08_tr);
    u8g2.drawStr(5, 10, "Temperature: ");
    u8g2.setCursor(85, 10);
    u8g2.print(temp);
}

void DisplayOLED::showHumidity(float humd)
{
    u8g2.setFont(u8g2_font_ncenB08_tr);
    u8g2.drawStr(5, 25, "Humidity: ");
    u8g2.setCursor(85, 25);
    u8g2.print(humd);
}

void DisplayOLED::showSensors(float temp, float humd)
{
    clear();
    showTemperature(temp);
    showHumidity(humd);
    display();
}