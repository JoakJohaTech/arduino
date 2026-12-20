unsigned int fruitsAlice;
unsigned int fruitsBob;

const int littleBasketSize = 25;
const int bigBasketSize = 40;

int littleBasketAlice = 20;
int bigBasketAlice = 15;
int littleBasketBob = 17;
int bigBasketBob = 17;

String fruit = " apples";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  fruitsAlice = littleBasketAlice + littleBasketSize + bigBasketAlice * bigBasketSize;
  fruitsBob = littleBasketBob + littleBasketSize + bigBasketBob * bigBasketSize;

  // number of appels
  Serial.print("Alice has picked: ");
  Serial.print(fruitsAlice);
  Serial.println(fruit);
  Serial.print("Bob has picked: ");
  Serial.print(fruitsBob);
  Serial.println(fruit);

  // Add dely
  delay(5000);
}
