#include "Arduino.h"

/*

 ATTiny    Arduino/PB Info
 Pin  1  - 5          RESET / Rx (Not receiving any data)
 Pin  2  - 3          Tx for serial conenction
 Pin  3  - 4          (PWM)
 Pin  4  -            GND
 Pin  5  - 0          (PWM)
 Pin  6  - 1          (PWM)
 Pin  7  - 2 / A1     Vsensor (Analog)
 Pin  8  -   +Vcc

*/

const int reducedBrightness = 15; // about 30% of 255

void setup()
{

    pinMode(4, OUTPUT);
    pinMode(0, OUTPUT);
    pinMode(1, OUTPUT);
}

void loop()
{
    // Two LEDS PB0 and PB1
    // use pwm so that they both flash to full brightness once every 500ms, then both reduce to 30% brightness
    analogWrite(0, 255); // Full brightness
    analogWrite(1, 255); // Full brightness
    delay(50);
    analogWrite(0, reducedBrightness); // Reduced brightness
    analogWrite(1, reducedBrightness); // Reduced brightness
    delay(50);
    analogWrite(0, 255); // Full brightness
    analogWrite(1, 255); // Full brightness
    delay(50);
    analogWrite(0, reducedBrightness); // Reduced brightness
    analogWrite(1, reducedBrightness); // Reduced brightness
    delay(900);
}