// 
// This is the program for the cat tracker
//

// Include library for servo
#include <Servo.h>

Servo myServo; // Defining servo


// Increment button will be connected to pin 2
int const incrementButton = 2;
int incrementSwitchState = 0;
int counter = 0;

// Reset button will be connected to pin 3
int const resetButton = 3;
int resetSwitchState = 0;


int angle; // Angle for servo

void setup() {

// Pinmode for buttons
  pinMode(incrementButton, INPUT);
  pinMode(resetButton, INPUT);

// Connect servo to pin 9
  myServo.attach(9);

  Serial.begin(9600);


}

void loop() {

incrementSwitchState = digitalRead(incrementButton);
resetSwitchState = digitalRead(resetButton);

// Increment button counts up 1, if over 3, reset counter to 0
  if (incrementSwitchState == HIGH){
  counter = ++counter;
    if(counter > 3){
      counter = 0;
    }
  delay(300);  
  }
  Serial.print(counter);
  Serial.print(incrementSwitchState);
  Serial.println(resetSwitchState);

// If reset button is pressed set counter to 0
  if (resetSwitchState == HIGH){
    counter = 0;
  }

// Posistions servo depentent on counter value
myServo.write(angle = 179 / 3 * counter);

}
