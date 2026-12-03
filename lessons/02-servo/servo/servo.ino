#include <Servo.h>  // library = code someone already wrote for us. This one has the Servo class:
                    // a blueprint that knows how to control any servo motor

Servo myservo;      // build one servo from the Servo blueprint and name it myservo
                    // (this named thing is called an object)

// setup() is a function that runs once when the board turns on
// void means the function doesn't return a value
void setup() {
  myservo.attach(9);  // tell myservo which pin its motor is plugged into (pin 9)
                      // attach() is a method: an action the servo object knows how to do
}

// loop() is a function that runs over and over, forever
void loop() {
  // sweep 0 to 180
  for (int pos = 0; pos <= 180; pos++) {
    myservo.write(pos);  // write() is another method: "turn to this angle"
    delay(15);
  }
  // sweep back 180 to 0
  for (int pos = 180; pos >= 0; pos--) {
    myservo.write(pos);
    delay(15);
  }
}
