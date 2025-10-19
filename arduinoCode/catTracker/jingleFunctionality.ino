const int piezo = 3;

void happyJingle(){
  tone(piezo, 523.25,200);
  delay(300);
  tone(piezo, 523.25,100);
  delay(125);
  tone(piezo, 523.25,100);
  delay(125);
  tone(piezo, 698.46,1000);
  delay(1000);
}

void sadJingle(){
  tone(piezo, 146.83,350);
  delay(400);
  tone(piezo, 138.59,350);
  delay(400);
  tone(piezo, 130.81,350);
  delay(400);
  tone(piezo, 123.47,1500);
  delay(1500);
}