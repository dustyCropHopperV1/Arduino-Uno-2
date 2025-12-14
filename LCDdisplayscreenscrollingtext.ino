#include <Wire.h>
#include "rgb_lcd.h"

rgb_lcd lcd;
String msg = " Hello Varun! Welcome ";

void setup() {
  lcd.begin(16, 2);
}

void loop() {
  for (int i = 0; i < msg.length() - 15; i++) {
    lcd.setCursor(0, 0);
    lcd.print(msg.substring(i, i + 16));
    delay(300);
  }
}
