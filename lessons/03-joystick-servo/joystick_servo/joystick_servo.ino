#include <Servo.h>  // library = code someone already wrote for us. This one has the Servo class:
                    // a blueprint that knows how to control any servo motor

Servo myServox, myServoy;  // build two servos from the same Servo blueprint
                           // each one (an object) controls its own motor

// constants: values that never change while the program runs
const int xPin = A0;   // VRx
const int yPin = A1;   // VRy
const int swPin = 8;   // SW (button)

// variables: values that change as the program runs
int valx;
int valy;

// setup() is a function that runs once when the board turns on
// void means the function doesn't return a value
void setup() {
  pinMode(swPin, INPUT_PULLUP);
  myServox.attach(9);  // tell each servo which pin its motor is plugged into
  myServoy.attach(7);  // attach() is a method: an action the servo object knows how to do
  Serial.begin(9600);  // Serial is a built-in object, begin() is its method: "start the Serial Monitor"
}

// loop() is a function that runs over and over, forever
void loop() {
  // map() turns joystick position (0–1023) into an angle (0–180)
  valx = map(analogRead(xPin), 0, 1023, 0, 180);
  valy = map(analogRead(yPin), 0, 1023, 0, 180);

  myServox.write(valx);  // write() method: "turn to this angle"
  myServoy.write(valy);  // same method, different object, different motor

  Serial.print("X: ");
  Serial.print(valx);
  Serial.print(" | Y: ");
  Serial.print(valy);
  Serial.print(" | Z: ");
  Serial.println(digitalRead(swPin));

  delay(30);
}
