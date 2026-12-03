// constants: values that never change while the program runs
const int xPin = A0;   // VRx
const int yPin = A1;   // VRy
const int swPin = 8;   // SW (button)

// setup() is a function that runs once when the board turns on
// void means the function doesn't return a value
void setup() {
  pinMode(swPin, INPUT_PULLUP);  // button reads 1, or 0 when pressed
  Serial.begin(9600);            // Serial is a built-in object, begin() is its method: "start the Serial Monitor"
}

// loop() is a function that runs over and over, forever
void loop() {
  // analogRead() returns 0–1023, about 512 at center
  Serial.print("X: ");
  Serial.print(analogRead(xPin));
  Serial.print(" | Y: ");
  Serial.print(analogRead(yPin));
  Serial.print(" | Z: ");
  Serial.println(digitalRead(swPin));  // println() method: "print this and start a new line"
  delay(50);
}
