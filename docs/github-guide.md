# Using GitHub with these lessons

GitHub is where programmers store code, track every change, and work on the same project without overwriting each other. This guide walks you through the main steps using the Arduino lessons in this repo.

You only need a free [GitHub account](https://github.com/signup) and [GitHub Desktop](https://desktop.github.com/). No command line needed. The command-line versions are at the end if you're curious.

## Words you'll see

| Word | What it means |
|---|---|
| **Repository (repo)** | A project folder on GitHub, with its full history |
| **Fork** | Your own copy of someone else's repo, under your account |
| **Clone** | Downloading a repo to your computer so you can work on it |
| **Commit** | A saved snapshot of your changes, with a short message |
| **Push** | Uploading your commits from your computer to GitHub |
| **Branch** | A separate line of work, so you can try things without breaking the main version |
| **Pull request (PR)** | Asking the original repo to take your changes |
| **Issue** | A note on the repo to report a bug or ask a question |

## 1. Fork the repo

Click **Fork** at the top right of the repo page. You now have your own copy at `github.com/YOUR-NAME/nru-arduino-lessons`. You can change it however you want without affecting the original.

## 2. Clone it to your computer

In GitHub Desktop, go to **File > Clone repository**, pick your fork, and choose where to save it. The lesson folders are now on your computer.

## 3. Run a lesson

Open `lessons/01-joystick/joystick/joystick.ino` in the Arduino IDE and upload it to your board.

## 4. Make a change and commit it

Try a challenge from the lesson README, for example changing how fast the servo moves. Save the file.

In GitHub Desktop you'll see the lines you changed in green (added) and red (removed). Write a short summary at the bottom left, like `Make servo move slower`, and click **Commit to main**.

Good commit messages say what changed, in a few words:
- `Add deadzone so servo doesn't jitter`
- `Fix joystick pin numbers in Lesson 3`
- not `stuff` or `update`

## 5. Push to GitHub

Click **Push origin**. Refresh your fork on GitHub and you'll see your change and its message.

## 6. Use a branch for experiments

Before you try something risky, click **Current branch > New branch** and name it, for example `faster-servo`. Commit there. If it works, merge it into `main`. If not, switch back to `main` and nothing is lost.

## 7. Share your change with a pull request

If you fixed a bug or made a lesson better, go to your fork on GitHub and click **Contribute > Open pull request**. Explain what you changed and why. A mentor will review it, may leave comments, and can merge it into the original repo.

## 8. Ask questions with issues

Stuck? Go to the original repo's **Issues** tab and click **New issue**. Say what board you have, what you expected, and what happened. Paste any error message.

## Command-line version

```bash
git clone https://github.com/YOUR-NAME/nru-arduino-lessons.git
cd nru-arduino-lessons
git checkout -b faster-servo
# edit a file, then:
git add lessons/02-servo/servo/servo.ino
git commit -m "Make servo move slower"
git push -u origin faster-servo
```
