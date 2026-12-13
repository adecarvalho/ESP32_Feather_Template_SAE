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
volatile bool isGo=false;

//******** */
void action()
{
  if(isGo==false)
  {
    isGo=true;
  }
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
  if(isGo==true)
  {
    Serial.println("ESP action");
    isGo=false;
  }
}
