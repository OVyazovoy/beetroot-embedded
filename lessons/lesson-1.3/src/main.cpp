#include <Arduino.h>

const int LED_RED_PIN = 5;
const int LED_BLUE_PIN = 6;
const int DELAY_TIME = 500;

void setup()
{
  pinMode(LED_RED_PIN, OUTPUT);
  pinMode(LED_BLUE_PIN, OUTPUT);

  digitalWrite(LED_RED_PIN, LOW);
  digitalWrite(LED_BLUE_PIN, LOW);
}

void glow(uint8_t pin, uint32_t duration)
{
  digitalWrite(pin, HIGH);
  delay(duration);
  digitalWrite(pin, LOW);
}

void loop()
{
  glow(LED_RED_PIN, DELAY_TIME);
  glow(LED_BLUE_PIN, DELAY_TIME);
}