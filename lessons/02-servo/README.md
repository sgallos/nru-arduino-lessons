# Lesson 2: Servo

**Goal:** Sweep a servo motor back and forth from 0 to 180 degrees using the Servo library.

**Time:** about 30 minutes

## Parts

- Arduino UNO R4 WiFi and USB-C cable
- Servo motor (SG90 or similar)
- 3 jumper wires

## Wiring

| Servo wire | Arduino pin |
|---|---|
| Brown or black (ground) | GND |
| Red (power) | 5V |
| Orange or yellow (signal) | 9 |

A small servo like the SG90 can run from the Arduino's 5V pin. Bigger servos need their own power supply, with its ground connected to the Arduino's GND.

<!-- Add a wiring photo to /images and link it here: ![Wiring](../../images/02-servo-wiring.png) -->

## Steps

1. Wire the servo as shown above, with the Arduino unplugged.
2. In the Arduino IDE, open **Tools > Manage Libraries**, search for **Servo**, and install the one by Arduino if it isn't already installed.
3. Open `servo/servo.ino`.
4. Plug in the Arduino, choose your board and port under **Tools**, and click **Upload**.
5. The servo should sweep slowly to one side and back, over and over.

## How the code works

- **`#include <Servo.h>`** brings in a library, which is code someone already wrote for us. It has the Servo class, a blueprint that knows how to control any servo motor.
- **`Servo myservo;`** builds one servo from that blueprint and names it `myservo`. This named thing is called an object.
- **`myservo.attach(9)`** tells the servo which pin it's plugged into. `attach()` is a method, an action the object knows how to do.
- **The two `for` loops** count from 0 to 180 and back. Each step, `myservo.write(pos)` turns the servo to that angle, and `delay(15)` waits 15 milliseconds so it has time to move.

## Try it yourself

- Make the servo sweep faster or slower by changing `delay(15)`.
- Make it sweep only from 45 to 135 degrees.
- Make it jump straight to 0, wait a second, then jump to 180.

## Check your understanding

1. What's the difference between a class and an object?
2. What does `write()` do, and what range of numbers does it take?
3. Why do we need the `delay` inside the loop?
