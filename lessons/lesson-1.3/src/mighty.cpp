#include <Arduino.h>

const int LED_RED_PIN = 5;
const int LED_BLUE_PIN = 6;

const unsigned long RED_INTERVAL = 50;
const unsigned long BLUE_INTERVAL = 150;

unsigned long prevRed = 0;
bool redOn = false;

unsigned long prevBlue = 0;
bool blueOn = false;

void setup()
{
  pinMode(LED_RED_PIN, OUTPUT);
  pinMode(LED_BLUE_PIN, OUTPUT);
}

void loop() 
{
  unsigned long now = millis();

  if (now - prevRed >= RED_INTERVAL)
  {
    prevRed = now;
    redOn = !redOn;
    digitalWrite(LED_RED_PIN, redOn);
  }

  if (now - prevBlue >= BLUE_INTERVAL)
  {
    prevBlue = now;
    blueOn = !blueOn;
    digitalWrite(LED_BLUE_PIN, blueOn);
  }
}