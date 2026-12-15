---
title: GitHub for Beginners
---

# See exactly what changed in your code

GitHub's biggest superpower is **version control**. Every time you save a snapshot of your code (a commit), GitHub remembers it. Later you can see exactly which lines changed, when, and why, and you can undo a change if it breaks something.

In this tutorial you'll use **GitHub Desktop**, a free app with buttons instead of typed commands. You'll change a short Python program that makes a turtle walk across the screen, watch the turtle walk farther, and then watch GitHub Desktop show you the exact line you changed.

**You don't need an Arduino or any coding experience.** The turtle runs in Google Colab, in your web browser. It's the same program from Episode 6, *Scratch to Python*.

**Time:** about 45 minutes the first time. Most of it is installing.

## What you need

- A computer running macOS 12 or later, or Windows 10 (64-bit) or later
- A Google account, for Google Colab
- An internet connection

## Contents

1. [Make a GitHub account](#1-make-a-github-account)
2. [Install GitHub Desktop](#2-install-github-desktop)
3. [Sign in and set up](#3-sign-in-and-set-up)
4. [Get your own copy of the code](#4-get-your-own-copy-of-the-code)
5. [Run the turtle](#5-run-the-turtle)
6. [Change the code](#6-change-the-code)
7. [See what changed](#7-see-what-changed)
8. [Save a snapshot (commit)](#8-save-a-snapshot-commit)
9. [Look back at your history](#9-look-back-at-your-history)
10. [Undo a change](#10-undo-a-change)
11. [Upload to GitHub (push)](#11-upload-to-github-push)
12. [A few more things GitHub Desktop can do](#12-a-few-more-things-github-desktop-can-do)

## Words you'll see

| Word | What it means |
|---|---|
| **Repository (repo)** | A project folder that remembers its whole history |
| **Fork** | Your own copy of someone else's repo, saved under your GitHub account |
| **Clone** | Downloading a repo to your computer so you can work on it |
| **Commit** | A saved snapshot of your changes, with a short message saying what you did |
| **Diff** | The view that shows what changed: removed lines in red, added lines in green |
| **Push** | Uploading your commits from your computer to GitHub |
| **Notebook** | A Colab file (it ends in `.ipynb`) that mixes notes and code you can run |

---

## 1. Make a GitHub account

Skip this if you already have one.

1. Go to [github.com/signup](https://github.com/signup).
2. Enter your email, make a password, and pick a username. Your username is public, so pick something you'd be fine putting on a resume.
3. GitHub emails you a code. Type it in to verify your account.
4. When it asks about plans, choose **Free**.

## 2. Install GitHub Desktop

### On a Mac

1. Go to [desktop.github.com](https://desktop.github.com/).
2. Click **Download for macOS**.
3. Open your **Downloads** folder and double-click the **GitHub Desktop** zip file. It unzips into the GitHub Desktop app.
4. Drag **GitHub Desktop** into your **Applications** folder so it stays installed.
5. Double-click **GitHub Desktop** in Applications to open it.
6. If your Mac asks whether you're sure you want to open an app from the internet, click **Open**.

### On Windows

1. Go to [desktop.github.com](https://desktop.github.com/).
2. Click **Download for Windows**.
3. Open your **Downloads** folder and double-click the **GitHubDesktopSetup** file.
4. It installs by itself and opens GitHub Desktop when it's done.

## 3. Sign in and set up

The first time GitHub Desktop opens, it shows a welcome screen.

1. Click **Sign in to GitHub.com**.
2. Your web browser opens to GitHub. Sign in if it asks, then click **Authorize desktop**.
3. If your browser asks to open GitHub Desktop, click **Open**.
4. Back in GitHub Desktop, you'll see **Configure Git**. This is the name and email stamped on every commit you make. Use your real name and the email on your GitHub account, then click **Finish**.

Missed the welcome screen? Sign in any time:
- **Mac:** **GitHub Desktop > Settings > Accounts**
- **Windows:** **File > Options > Accounts**

## 4. Get your own copy of the code

You'll make a **fork** (your own copy on GitHub), then **clone** it (download it to your computer).

1. Go to [github.com/sgallos/nru-arduino-lessons](https://github.com/sgallos/nru-arduino-lessons).
2. Click **Fork** near the top right, then **Create fork**. You now have your own copy at `github.com/YOUR-USERNAME/nru-arduino-lessons`.
3. In GitHub Desktop, go to **File > Clone repository**.
4. Click the **GitHub.com** tab and pick **YOUR-USERNAME/nru-arduino-lessons**.
5. Under **Local path**, choose where to save it. The default is fine, but remember where it is.
6. Click **Clone**.
7. If it asks **How are you planning to use this fork?**, choose **For my own purposes** and click **Continue**.

Now look at the left side of GitHub Desktop and click the **History** tab. That's every snapshot ever saved in this project, newest at the top. Click one and the right side shows what it changed. This is the project's memory.

Click the **Changes** tab. It says **No local changes**, because your copy matches the last snapshot exactly.

## 5. Run the turtle

1. Open the notebook in Colab: [**Open walking_turtle.ipynb in Colab**](https://colab.research.google.com/github/sgallos/nru-arduino-lessons/blob/main/colab/walking_turtle.ipynb)
2. Sign in with your Google account if it asks.
3. Click **Runtime > Run all**. If Colab warns that the notebook wasn't made by Google, click **Run anyway**.
4. Scroll down to **Step 2**. The turtle walks right, says "Hello!", and walks back.

Look at this line in Step 2. It tells the turtle to keep walking until it gets past 100:

```python
while not (xcor() > 100):      # repeat until x position > 100
```

## 6. Change the code

1. In that line, change **both** 100s to **200**:

   ```python
   while not (xcor() > 200):      # repeat until x position > 200
   ```

2. Click the **▶ play button** on the left of that cell to run it again. The turtle now walks farther before it says hello. Your change worked.

Now save the notebook into the folder you cloned in Part 4.

3. Click **Edit > Clear all outputs**. This removes the turtle drawings from the file, so only your code change gets saved.
4. Click **File > Download > Download .ipynb**. The file `walking_turtle.ipynb` lands in your **Downloads** folder.
5. Open the folder you cloned. In GitHub Desktop, click **Repository > Show in Finder** (Mac) or **Repository > Show in Explorer** (Windows). Then open the **colab** folder.
6. Drag `walking_turtle.ipynb` from Downloads into the **colab** folder. When it asks, choose **Replace**.

## 7. See what changed

Switch back to GitHub Desktop. The **Changes** tab now lists `colab/walking_turtle.ipynb`. Click it.

The right side shows the **diff**:

```diff
     "setheading(0)                  # point in direction 90 (right)\n",
-    "while not (xcor() > 100):      # repeat until x position > 100\n",
+    "while not (xcor() > 200):      # repeat until x position > 200\n",
     "    forward(5)                 #     move 5 steps\n",
```

- **Red lines with a minus (−)** show what the line used to say.
- **Green lines with a plus (+)** show what it says now.
- The gray lines around them didn't change. They show you where the change is.

You didn't have to remember what you changed. GitHub Desktop figured it out by comparing your file to the last snapshot.

**Why are there quotes and `\n` around the code?** A notebook is saved as a text file that wraps every line of code in quotes. `\n` means "new line." Your actual change is the part between the quotes.

### Oops, I changed something by mistake

Before you commit, you can throw a change away. Right-click the file in the **Changes** list and choose **Discard changes**. The file goes right back to the last snapshot.

If you try this, redo Part 6 before moving on.

## 8. Save a snapshot (commit)

At the bottom left there's a box labeled **Summary**.

1. Type a short message that says what you changed, for example: `Make the turtle walk farther`
2. Optional: in **Description**, say why, for example: `Changed the stopping point from 100 to 200`
3. Click **Commit to main**.

The **Changes** tab is empty again, and your change is saved in the project's history.

Good commit messages say what changed, in a few words:
- `Make the turtle walk farther`
- `Make the turtle say Hola`
- not `stuff`, `update` or `asdf`

## 9. Look back at your history

Click the **History** tab. Your commit is at the top, with your name and your message. Click it to see the same red and green diff.

This is the real power of version control. Months from now, you or a teammate can click this commit and see exactly what changed, who changed it, and why.

## 10. Undo a change

Say walking farther turned out to be a bad idea. In **History**, right-click your commit and choose **Revert changes in commit**.

GitHub Desktop makes a **new** commit that puts the 100 back. Your first commit stays in the history too, so nothing is ever lost. You can see both the change and the undo.

## 11. Upload to GitHub (push)

So far your commits only live on your computer. To upload them:

1. Click **Push origin** at the top of GitHub Desktop.
2. Go to your fork on GitHub (`github.com/YOUR-USERNAME/nru-arduino-lessons`) and refresh the page.
3. Click **Commits** near the top of the file list to see your commits online. Click one to see its diff on the web.

## 12. A few more things GitHub Desktop can do

You don't need these right away, but each is only a click or two.

**Save from Colab straight to GitHub.** In Colab, **File > Save a copy in GitHub** saves your notebook directly into your fork, with a commit message, without downloading anything. Uncheck **Include a link to Colab** so it only saves your change. Then in GitHub Desktop, click **Fetch origin**, then **Pull origin**, and the commit shows up in your **History**.

**Get the latest changes.** If a mentor updates the lessons, click **Fetch origin**. If there's something new, the button changes to **Pull origin**. Click it to download the changes.

**Try ideas on a branch.** Before you try something risky, click **Current branch > New branch**, name it (for example `turtle-jumps`), and click **Create branch**. Commit there as much as you want while `main` stays safe. Switch back any time with **Current branch**.

**Share your change with a pull request.** Made something better? Push your branch, then click **Create Pull Request**. Your browser opens. Explain what you changed and why, and a mentor can review it and add it to the original project.

**Ask for help with an issue.** Stuck? Go to the [original project's Issues tab](https://github.com/sgallos/nru-arduino-lessons/issues), click **New issue**, and say what you expected and what happened.

---

## Check your understanding

1. In a diff, what do the red and green lines mean?
2. What's the difference between **Discard changes** and **Revert changes in commit**?
3. You committed, but your teammate can't see your change on GitHub. What step did you skip?
4. Why is `Make the turtle walk farther` a better commit message than `update`?

## Try it yourself

These come from the end of the notebook. Make each one its own commit, then click through your **History** to see each diff on its own.

1. Make the turtle say something different. (Change the text in quotes.)
2. Make it jump 3 times in a row:

   ```python
   for i in range(3):
       jump()
   ```

3. Make a branch called `my-experiment`, change something, and commit it. Switch back to `main`. Is your change still there?

---

## Credits

Created by **Sebastian Gallo**, a computational neuroscientist who teaches and mentors the Miami Dade College Makers Club through **Open Circuit**. He wrote this tutorial and the lessons behind it.

The **MDC Makers Club** students present the lessons on video, test every step, and help make each one better.

The Arduino lessons are in the [same project](https://github.com/sgallos/nru-arduino-lessons).
