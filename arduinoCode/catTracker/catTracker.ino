// 
// This is the program for the cat tracker
//

// Include library for servo
#include <Servo.h> // Disables PWM functionality for pin 9 and 10 

Servo myServo; // Defining servo


// Increment button will be connected to pin 2
int const incrementButton = 2;
int incrementSwitchState = 0;
int prevIncrementSwitchState = 0;

int counter = 0;

// Reset button will be connected to pin 5
int const resetButton = 5;
int resetSwitchState = 0;
int prevResetSwitchState  = 0;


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

  if(incrementSwitchState != prevIncrementSwitchState){
     if (incrementSwitchState == HIGH){
        counter = ++counter;
      if(counter == 3){
        happyJingle();
      }
      else if(counter > 3){
        counter = 0;
      }
    }
    prevIncrementSwitchState = incrementSwitchState;
  }

  Serial.print(counter);
  Serial.print(incrementSwitchState);
  Serial.println(resetSwitchState);

// If reset button is pressed set counter to 0
  if(resetSwitchState != prevResetSwitchState){
     if (resetSwitchState == HIGH){
      // Play happy jingle if count is at 3, else play sad
      if(counter == 3){
      }
      else{
        sadJingle();
      }
      
      counter = 0;
     }
    prevResetSwitchState = resetSwitchState;
  }
 

// Posistions servo depentent on counter value
myServo.write(angle = 179 / 3 * counter);

}
