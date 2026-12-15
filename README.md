# NRU Arduino Lessons: Joystick and Servo

Three short Arduino lessons by Sebastian Gallo, taught through Open Circuit to the Miami Dade College Makers Club and its Project NRU (Neural Rehabilitation Unit) team. Each one builds on the last, ending with a joystick that moves two servos. That's the same idea the NRU hand uses: read an input, then move a motor.

This repo is also a hands-on example of how to use GitHub. You'll download the code, run it, change it, and share your changes back.

## The lessons

| # | Lesson | What you'll learn |
|---|---|---|
| 1 | [Joystick](lessons/01-joystick/) | Read the joystick's position with analog pins and print it to the Serial Monitor |
| 2 | [Servo](lessons/02-servo/) | Sweep a servo motor from 0 to 180 degrees |
| 3 | [Joystick + Servo](lessons/03-joystick-servo/) | Use the joystick to control two servos in real time |

Do them in order. Each lesson folder has its own README with the parts list, wiring, and steps.

## What you need

- Arduino UNO R4 WiFi (or another Arduino UNO)
- USB-C cable
- Joystick module
- 2 servo motors (SG90 or similar). Lesson 2 uses one, Lesson 3 uses both.
- Jumper wires and a breadboard
- [Arduino IDE](https://www.arduino.cc/en/software) installed on your computer

## Quick start

1. Click the green **Code** button at the top of this page, then **Download ZIP**. Unzip it.
2. Open the Arduino IDE and go to **File > Open**.
3. Open the `.ino` file inside a lesson folder, for example `lessons/01-joystick/joystick/joystick.ino`.
4. Plug in your Arduino, pick your board and port under **Tools**, and click **Upload**.

## New to GitHub? Start here

**[GitHub for Beginners](https://sgallos.github.io/nru-arduino-lessons/)** walks you through forking the [practice repo](https://github.com/sgallos/github-practice), changing a short Python program in Google Colab or right on GitHub, and seeing exactly what changed. Everything happens in your browser. No install and no Arduino needed.

There's also an [Arduino version of the tutorial](docs/github-desktop-tutorial.md) and a shorter [GitHub guide](docs/github-guide.md) with the command-line version.

## Repo layout

```
nru-arduino-lessons/
├── README.md               you are here
├── colab/
│   └── walking_turtle.ipynb   the Python notebook from Episode 6
├── docs/                   the GitHub for Beginners website
│   ├── index.md            the tutorial page
│   ├── github-desktop-tutorial.md   the same tutorial using the Arduino servo code
│   └── github-guide.md     short guide with the command-line version
├── images/                 wiring diagrams and photos
└── lessons/
    ├── 01-joystick/
    │   ├── README.md
    │   └── joystick/joystick.ino
    ├── 02-servo/
    │   ├── README.md
    │   └── servo/servo.ino
    └── 03-joystick-servo/
        ├── README.md
        └── joystick_servo/joystick_servo.ino
```

Each sketch sits in a folder with the same name as the file. The Arduino IDE needs that to open it.

## Questions or problems

Open an [issue](../../issues) and describe what happened. Include your board, what you expected, and what you saw.

## Contributing

Found a bug or have a better version? See [CONTRIBUTING.md](CONTRIBUTING.md).

## Credits

Created by **Sebastian Gallo**, a computational neuroscientist who teaches and mentors the Miami Dade College Makers Club through **Open Circuit**. He wrote the lessons, the code and the GitHub tutorial.

The **MDC Makers Club** students present the lessons on video, test every step, and help make each one better.
