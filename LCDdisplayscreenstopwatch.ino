#include <Wire.h>
#include "rgb_lcd.h"

rgb_lcd lcd;

void setup() {
  lcd.begin(16, 2);
}

void loop() {
  unsigned long t = millis() / 1000;

  int h = t / 3600;
  int m = (t % 3600) / 60;
  int s = t % 60;

  lcd.setCursor(0, 0);
  lcd.print("Stopwatch");

  lcd.setCursor(0, 1);
  if (h < 10) lcd.print("0");
  lcd.print(h); lcd.print(":");
  if (m < 10) lcd.print("0");
  lcd.print(m); lcd.print(":");
  if (s < 10) lcd.print("0");
  lcd.print(s);

  delay(1000);
}
