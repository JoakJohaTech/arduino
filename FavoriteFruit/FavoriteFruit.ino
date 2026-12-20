const boolean likeApples = true;
const boolean likeBanans = true;
const boolean likeRasins = true;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(likeApples == true && likeBanans == false) {
    Serial.println("Have an apple!");
  }
  else if(likeApples == false && likeBanans == true) {
    Serial.println("Have a banana!");
  }
  else if(likeApples == true && likeBanans == true) {

    if(likeRasins == true) {
      Serial.println("Have some fruit salad with rasins!");
    }
    else {
      Serial.println("Have some fruit salad without rasins!");
    }
  }
  else {
    Serial.println("You don't like fruits, right?");
  }

  delay(1000);
}
