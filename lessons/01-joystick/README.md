# Lesson 1: Joystick

**Goal:** Read the joystick's X and Y position and its button, and print them to the Serial Monitor.

**Time:** about 30 minutes

## Parts

- Arduino UNO R4 WiFi and USB-C cable
- Joystick module
- 5 jumper wires

## Wiring

| Joystick pin | Arduino pin |
|---|---|
| GND | GND |
| +5V | 5V |
| VRx | A0 |
| VRy | A1 |
| SW | 8 |

<!-- Add a wiring photo to /images and link it here: ![Wiring](../../images/01-joystick-wiring.png) -->

## Steps

1. Wire the joystick as shown above, with the Arduino unplugged.
2. Open `joystick/joystick.ino` in the Arduino IDE.
3. Plug in the Arduino, choose your board and port under **Tools**, and click **Upload**.
4. Open the Serial Monitor (magnifying glass at the top right) and set it to **9600 baud**.
5. Move the joystick and press it down. Watch the numbers change.

## How the code works

- **Constants.** `xPin`, `yPin` and `swPin` name the pins once at the top, so the rest of the code says what it means instead of using bare numbers.
- **`setup()`** runs once. `INPUT_PULLUP` makes the button read 1 normally and 0 when pressed. `Serial.begin(9600)` starts the connection to the Serial Monitor.
- **`loop()`** runs forever. `analogRead()` turns the joystick's voltage into a number from 0 to 1023. The center is about 512. `digitalRead()` reads the button as 0 or 1.
- **`print` vs `println`.** `print` keeps writing on the same line. `println` writes and then starts a new line, so each reading gets its own row.

## Try it yourself

- Open **Tools > Serial Plotter** instead of the Serial Monitor and move the joystick. What do the lines look like?
- Change `delay(50)` to `delay(500)`. What changes?
- Print "Pressed!" only when the button is down.

## Check your understanding

1. What number do X and Y show when the joystick is in the middle? At the edges?
2. Why does the button read 0 when it's pressed?
3. What would happen if you used `print` instead of `println` on the last line?
