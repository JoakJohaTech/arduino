#include <U8g2lib.h>
#include <Wire.h>

U8G2_SSD1306_128X64_NONAME_1_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

void setup() {
  // // put your setup code here, to run once:
  // Serial.begin(9600);
  Wire.begin();
  Wire.setClock(100000);
  u8g2.begin();
  u8g2.setFont(u8g2_font_helvB14_tr);
}

void loop() {
  // put your main code here, to run repeatedly:

  // Refresh picture
  u8g2.firstPage();
  do {
    draw();
  } while(u8g2.nextPage());

  delay(500);
}

// Exemple: drawLine(start-X, start-Y, slut-X, slut-Y) X/Y positioner på pixlar man vill lysa upp
void draw() {
  u8g2.drawPixel(11, 44);
  u8g2.drawPixel(13, 44);

  u8g2.drawLine(12, 28, 12, 60);
  u8g2.drawLine(12, 60, 128, 60);
  u8g2.drawLine(12, 60, 128, 30);
}
