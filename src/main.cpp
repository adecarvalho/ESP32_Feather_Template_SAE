#include <Arduino.h>
#include <Wire.h>
#include <Ticker.h>

// const
const uint8_t LED_PIN_INTERNAL = 13;
const uint64_t PERIOD = 1000;

// prototypes
void action();

// obj
Ticker myTicker;

// var

//******** */
void action()
{
  Serial.println("ESP action");
  //
}
//******** */
void setup()
{
  // serial config
  Serial.begin(115200);

  // I2C config
  Wire.begin();

  // led internal config
  pinMode(LED_PIN_INTERNAL, OUTPUT);
  digitalWrite(LED_PIN_INTERNAL, 0);

  // ticker config
  myTicker.attach_ms(PERIOD, action);
}
//******* */
void loop()
{
}
