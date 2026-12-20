void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  byte value = random(0,9);
  String pickedFruit;

  switch(value) {
    case 0:
      pickedFruit = "banana";
      break;
    case 1:
      pickedFruit = "clementine";
      break;
    case 2:
      pickedFruit = "grape";
      break;
    case 3:
      pickedFruit = "mango";
      break;
    case 4:
      pickedFruit = "pear";
      break;
    default:
      pickedFruit = "pineapple";
      break;
  }

  Serial.println("Have a ");
  Serial.println(pickedFruit);

  delay(1000);
}
