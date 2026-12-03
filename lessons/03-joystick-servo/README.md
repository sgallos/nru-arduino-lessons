# Lesson 3: Joystick + Servo

**Goal:** Use the joystick to control two servos in real time. Left and right moves one servo, up and down moves the other. This is the same read-then-move loop the NRU hand uses.

**Time:** about 45 minutes

## Parts

- Arduino UNO R4 WiFi and USB-C cable
- Joystick module
- 2 servo motors (SG90 or similar)
- Breadboard and jumper wires

## Wiring

This combines Lessons 1 and 2. The joystick and both servos all need 5V and GND, so run 5V and GND from the Arduino to the breadboard's power rails and connect everything there.

| Part | Pin | Arduino pin |
|---|---|---|
| Joystick | VRx | A0 |
| Joystick | VRy | A1 |
| Joystick | SW | 8 |
| Servo X (left/right) | signal | 9 |
| Servo Y (up/down) | signal | 7 |
| All parts | 5V and GND | 5V and GND, through the breadboard rails |

If the servos jitter or the board resets when they move, they're pulling more power than the USB port can give. Power the servos from a separate 5V supply and connect its ground to the Arduino's GND.

<!-- Add a wiring photo to /images and link it here: ![Wiring](../../images/03-joystick-servo-wiring.png) -->

## Steps

1. Wire everything as shown above, with the Arduino unplugged.
2. Open `joystick_servo/joystick_servo.ino` in the Arduino IDE.
3. Plug in the Arduino, choose your board and port under **Tools**, and click **Upload**.
4. Move the joystick. The servos should follow it.
5. Open the Serial Monitor at **9600 baud** to see the angles.

## How the code works

- **Two servo objects.** `myServox` and `myServoy` are built from the same Servo blueprint. Each one controls its own motor.
- **`map()`** converts the joystick reading (0 to 1023) into a servo angle (0 to 180). Without it, the numbers wouldn't line up.
- **The loop** reads the joystick, converts each axis to an angle, sends each angle to its servo, and prints the values. It does this about 30 times a second.
- **Input, then output.** Lesson 1 was only input and Lesson 2 was only output. This lesson connects them. In the NRU hand, the joystick will be replaced by a muscle or brain signal.

## Try it yourself

- Make one servo move the opposite way by swapping the last two numbers in its `map()`.
- Limit the servos to 30 to 150 degrees so they don't hit their ends.
- Use the button: when it's pressed, send both servos back to 90 degrees.
- Add a "dead zone" so small movements near the center don't make the servos twitch.

## Check your understanding

1. What does `map()` do, and why do we need it here?
2. Why can we use the same `write()` method on two different servos?
3. If the joystick were replaced with an EMG sensor, what would you need to change in the code?
