#include <Button.h>

Button btnSos(2);

const byte ledPin = 13;

void setup() {
  // put your setup code here, to run once:
  btnSos.begin();

  pinMode(ledPin, OUTPUT);
}

void shortBlink() {
  digitalWrite(ledPin, HIGH);
  delay(200);
  digitalWrite(ledPin, LOW);
  delay(200);
}

void longBlink() {
  digitalWrite(ledPin, HIGH);
  delay(600);
  digitalWrite(ledPin, LOW);
  delay(200);
}

void morseBlink(char character) {
  switch(character) {
    case 's':
      shortBlink();
      shortBlink();
      shortBlink();
      break;
    case 'o':
      longBlink();
      longBlink();
      longBlink();
      break;
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  if(btnSos.pressed()) {
    while(!btnSos.released()){
      morseBlink('s');
      morseBlink('o');
      morseBlink('s');
    }
  }
}
