// 
// This is the program for the cat tracker
//


// Include library for servo
#include <Servo.h>

Servo myServo;


// Button will be connected to D2 and D3
int const incrementButton = 2;
int const resetButton = 3;

int counter = 0;
int switchState = 0;
int angle;

void setup() {
  pinMode(incrementButton, INPUT);
  pinMode(resetButton, INPUT);

// Connect servo to pin 9
  myServo.attach(9);

  Serial.begin(9600);


}

void loop() {
switchState = digitalRead(incrementButton);

// Increment button counts up 1, if over 3, reset counter to 0
  if (switchState == HIGH){
  counter = ++counter;
    if(counter > 3){
      counter = 0;
    }
  delay(500);  
  }
  Serial.println(counter);

// Posistions servo depentent on counter value
myServo.write(angle = 179 / 3 * counter);

}
