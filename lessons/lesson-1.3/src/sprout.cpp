#include <Arduino.h>

const int LED_RED_PIN = 5;
const int LED_BLUE_PIN = 6;
const int DELAY_TIME = 100;
const int GLOW_TIME = 100;
const int PAUSE_TIME = 400;
const int ATTEMPTS = 3;

void glow(uint8_t pin, uint32_t duration)
{
  digitalWrite(pin, HIGH);
  delay(duration);
  digitalWrite(pin, LOW);
}

void series(uint8_t pin, const char *name)
{
  Serial.println(name); // написати, чия черга

  for (int i = 0; i < ATTEMPTS; i++) // скільки спалахів?
  {
    glow(pin, GLOW_TIME); // скільки світить?
    delay(DELAY_TIME);    // скільки темно?
  }

  delay(PAUSE_TIME); // пауза після серії
}

void setup()
{
  Serial.begin(115200);

  pinMode(LED_RED_PIN, OUTPUT);
  pinMode(LED_BLUE_PIN, OUTPUT);

  digitalWrite(LED_RED_PIN, LOW);
  digitalWrite(LED_BLUE_PIN, LOW);
}

void loop()
{
  series(LED_RED_PIN, "LED_RED_PIN");
  series(LED_BLUE_PIN, "LED_BLUE_PIN");
}
