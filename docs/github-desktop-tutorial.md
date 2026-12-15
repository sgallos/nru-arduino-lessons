# GitHub Desktop tutorial: see exactly what changed in your code

GitHub's biggest superpower is **version control**. Every time you save a snapshot of your code (a commit), GitHub remembers it. Later you can see exactly which lines changed, when, and why, and you can undo a change if it breaks something.

In this tutorial you'll use **GitHub Desktop**, a free app with buttons instead of typed commands. You'll change the servo code from Lesson 2 and watch GitHub Desktop show you what changed, line by line.

**Time:** about 45 minutes the first time (most of it is installing)

## What you need

- A computer running macOS 12 or later, or Windows 10 (64-bit) or later
- An internet connection
- The [Arduino IDE](https://www.arduino.cc/en/software) (you already have it from the lessons)
- An Arduino and servo, if you want to test the code on the board (optional for this tutorial)

## Words you'll see

| Word | What it means |
|---|---|
| **Repository (repo)** | A project folder that remembers its whole history |
| **Fork** | Your own copy of someone else's repo, saved under your GitHub account |
| **Clone** | Downloading a repo to your computer so you can work on it |
| **Commit** | A saved snapshot of your changes, with a short message saying what you did |
| **Diff** | The view that shows what changed: removed lines in red, added lines in green |
| **Push** | Uploading your commits from your computer to GitHub |
| **Branch** | A separate line of work, so you can try things without breaking the main version |

---

## Part 1: Make a GitHub account

Skip this part if you already have one.

1. Go to [github.com/signup](https://github.com/signup).
2. Enter your email, make a password, and pick a username. Your username is public, so pick something you'd be fine putting on a resume.
3. GitHub emails you a code. Type it in to verify your account.
4. When it asks about plans, choose **Free**.

## Part 2: Install GitHub Desktop

### On a Mac

1. Go to [desktop.github.com](https://desktop.github.com/).
2. Click **Download for macOS**.
3. Open your **Downloads** folder and double-click the **GitHub Desktop** zip file. It unzips into the GitHub Desktop app.
4. Drag **GitHub Desktop** into your **Applications** folder. This way it stays installed and you can find it later.
5. Double-click **GitHub Desktop** in Applications to open it.
6. If your Mac says the app was downloaded from the internet and asks if you're sure, click **Open**.

### On Windows

1. Go to [desktop.github.com](https://desktop.github.com/).
2. Click **Download for Windows**.
3. Open your **Downloads** folder and double-click the **GitHubDesktopSetup** file.
4. It installs by itself and opens GitHub Desktop when it's done. There's nothing to click through.

## Part 3: Sign in and set up

The first time GitHub Desktop opens, it shows a welcome screen.

1. Click **Sign in to GitHub.com**.
2. Your web browser opens to GitHub. Sign in if it asks, then click **Authorize desktop**.
3. Your browser may ask to open GitHub Desktop. Click **Open**.
4. Back in GitHub Desktop, you'll see **Configure Git**. This is the name and email that get stamped on every commit you make. Use your real name and the email on your GitHub account, then click **Finish**.

Missed the welcome screen? You can sign in any time:
- **Mac:** **GitHub Desktop > Settings > Accounts**
- **Windows:** **File > Options > Accounts**

## Part 4: Get your own copy of the lessons

You'll make a **fork** (your own copy on GitHub) and then **clone** it (download it to your computer).

1. In your browser, go to [github.com/sgallos/nru-arduino-lessons](https://github.com/sgallos/nru-arduino-lessons).
2. Click **Fork** near the top right, then **Create fork**. You now have `github.com/YOUR-USERNAME/nru-arduino-lessons`.
3. In GitHub Desktop, go to **File > Clone repository**.
4. Click the **GitHub.com** tab and pick **YOUR-USERNAME/nru-arduino-lessons** from the list.
5. Under **Local path**, choose where to save it. The default is fine. Remember where it is.
6. Click **Clone**.
7. If it asks **How are you planning to use this fork?**, choose **For my own purposes** and click **Continue**.

The lessons are now on your computer. To find the folder, click **Repository > Show in Finder** (Mac) or **Repository > Show in Explorer** (Windows).

---

## Part 5: Change the code and see what changed

### Step 1. Look at the starting point

In GitHub Desktop, look at the left side. Click the **History** tab. You'll see a list of every commit ever made to this repo, newest at the top. Click one and the right side shows the files it changed. This is the repo's memory.

Now click the **Changes** tab. It says **No local changes**. That means your copy matches the last commit exactly.

### Step 2. Change the servo code

1. Open `lessons/02-servo/servo/servo.ino` in the Arduino IDE.
2. Find the two lines that say `delay(15);` (lines 19 and 24).
3. Change both of them to `delay(5);`. This makes the servo sweep about three times faster.
4. Save the file (**Cmd+S** on Mac, **Ctrl+S** on Windows).
5. Optional: upload it to your Arduino and watch the servo move faster.

### Step 3. See what changed

Switch back to GitHub Desktop. The **Changes** tab now shows `servo.ino` with a yellow dot, which means the file was modified. Click it.

The right side shows the **diff**:

```diff
   for (int pos = 0; pos <= 180; pos++) {
     myservo.write(pos);  // write() is another method: "turn to this angle"
-    delay(15);
+    delay(5);
   }
```

- **Red lines with a minus (−)** are what the line used to say.
- **Green lines with a plus (+)** are what it says now.
- The gray lines around them are unchanged. They're there so you can see where the change happened.

You didn't have to remember what you changed. GitHub Desktop figured it out by comparing your file to the last commit.

### Step 4. Undo a change before you commit (optional)

Changed something by mistake? Right-click `servo.ino` in the **Changes** list and choose **Discard changes**. The file goes right back to how it was at the last commit.

If you try this, redo Step 2 before moving on.

### Step 5. Commit (save a snapshot)

At the bottom left, there's a box labeled **Summary**.

1. Type a short message that says what you changed, for example: `Make servo sweep faster`
2. Optional: in **Description**, say why, for example: `Changed delay from 15 to 5 ms`
3. Click **Commit to main**.

The **Changes** tab is empty again. Your change is now saved in the repo's history.

Good commit messages say what changed, in a few words:
- `Make servo sweep faster`
- `Fix joystick pin numbers in Lesson 3`
- not `stuff`, `update` or `asdf`

### Step 6. See your change in the history

Click the **History** tab. Your commit is at the top, with your name and your message. Click it and you'll see the same red and green diff from Step 3.

This is the real power of version control. Months from now, you or a teammate can click this commit and see exactly what changed, who changed it and why.

### Step 7. Undo a change after you commit (optional)

Say the faster servo turns out to be too jerky for the NRU hand. In **History**, right-click your commit and choose **Revert changes in commit**.

GitHub Desktop makes a new commit that puts `delay(15)` back. Your old commit stays in the history too, so nothing is ever lost. You can see both the change and the undo.

### Step 8. Push it to GitHub

So far, your commits only live on your computer. To upload them:

1. Click **Push origin** at the top.
2. Go to your fork on GitHub in your browser and refresh.
3. Click **Commits** (the clock icon near the top of the file list) to see your commit online. Click it to see the same diff on the web.

---

## Part 6: A few more things GitHub Desktop can do

You don't need these right away, but they're all one or two clicks.

**Get the latest changes.** If a mentor updates the lessons, click **Fetch origin**. If there's something new, the button changes to **Pull origin**. Click it to download the changes.

**Try ideas on a branch.** Before you try something risky, click **Current branch > New branch**, name it (for example `dead-zone`), and click **Create branch**. Commit there as much as you want. The `main` version stays safe. Switch back any time with **Current branch**.

**Share your change with a pull request.** Made a lesson better? Push your branch, then click **Create Pull Request** (or **Branch > Create Pull Request**). Your browser opens. Explain what you changed and why. A mentor can review it, comment, and merge it into the original lessons.

**Open the code from GitHub Desktop.** **Repository > Show in Finder** (Mac) or **Show in Explorer** (Windows) opens the folder so you can get to the `.ino` files fast.

**Ask for help with an issue.** Stuck? Go to the original repo on GitHub, click the **Issues** tab, then **New issue**. Say what board you have, what you expected and what happened.

---

## Check your understanding

1. In a diff, what do the red and green lines mean?
2. What's the difference between **Discard changes** and **Revert changes in commit**?
3. You committed but your teammate can't see your change on GitHub. What step did you skip?
4. Why is `Make servo sweep faster` a better commit message than `update`?

## Try it yourself

- Make a second change, like limiting the sweep to 45–135 degrees. Commit it. Now your **History** has two of your commits. Click each one to see its own diff.
- Make a branch called `my-experiment`, change something in Lesson 1, and commit it. Switch back to `main`. Open the file in the Arduino IDE. Is your change there?
