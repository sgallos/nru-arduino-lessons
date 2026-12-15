---
title: GitHub for Beginners
---

# See exactly what changed in your code

GitHub's biggest superpower is **version control**. Every time you save your code with a short message (a commit), GitHub remembers it. Later you can see exactly which lines changed, when, and why.

You'll change a short Python program that makes a turtle walk across the screen, then see the exact line you changed. You'll do it three ways:

- **Way 1: Google Colab.** Run the code, change it, watch it work, and save it straight to GitHub.
- **Way 2: Edit on GitHub.** Change the code right on GitHub and see what changed before you save.
- **Way 3: GitHub Desktop.** A free app that tracks changes to files on your own computer.

**Ways 1 and 2 need nothing installed. No Arduino and no coding experience needed.** The turtle is the same program from Episode 6, *Scratch to Python*.

**Time:** about 30 minutes for Ways 1 and 2, plus about 20 minutes for GitHub Desktop

## What you need

- A computer with a web browser
- A Google account, for Google Colab
- A GitHub account (Part 1 shows you how to make one)

## Contents

1. [Make a GitHub account](#1-make-a-github-account)
2. [Get your own copy (fork)](#2-get-your-own-copy-fork)
3. [Way 1: Change it in Colab](#3-way-1-change-it-in-colab)
4. [Way 2: Change it on GitHub](#4-way-2-change-it-on-github)
5. [Try ideas on a branch](#5-try-ideas-on-a-branch)
6. [Share your change with your mentor](#6-share-your-change-with-your-mentor)
7. [Way 3: GitHub Desktop, on your own computer](#7-way-3-github-desktop-on-your-own-computer)
8. [Next steps](#8-next-steps)

## Words you'll see

| Word | What it means |
|---|---|
| **Repository (repo)** | A project folder that remembers its whole history |
| **Fork** | Your own copy of someone else's repo, saved under your GitHub account |
| **Commit** | A saved snapshot of your changes, with a short message saying what you did |
| **Diff** | The view that shows what changed: removed lines in red, added lines in green |
| **main** | The main version of the project |
| **Branch** | A separate copy of the project where you can try things without changing `main` |
| **Merge** | Bringing the changes from a branch into `main` |
| **Pull request (PR)** | Asking for your changes to be merged, so someone can look at them first |
| **Notebook** | A Colab file (it ends in `.ipynb`) that mixes notes and code you can run |

---

## 1. Make a GitHub account

Skip this if you already have one.

1. Go to [github.com/signup](https://github.com/signup).
2. Enter your email, make a password, and pick a username. Your username is public, so pick something you'd be fine putting on a resume.
3. GitHub emails you a code. Type it in to verify your account.
4. When it asks about plans, choose **Free**.

## 2. Get your own copy (fork)

1. Go to [github.com/sgallos/github-practice](https://github.com/sgallos/github-practice).
2. Click **Fork** near the top right, then **Create fork**.

You now have your own copy at `github.com/YOUR-USERNAME/github-practice`. **It's your sandbox.** You can change anything, including `main`, and the original never changes.

Click the clock icon that says **Commits** near the top of the file list. That's every snapshot ever saved in this project, newest at the top. Click one to see what it changed. This is the project's memory.

---

## 3. Way 1: Change it in Colab

### Run it

1. Open the notebook in Colab: [**Open practice_turtle.ipynb in Colab**](https://colab.research.google.com/github/sgallos/github-practice/blob/main/practice_turtle.ipynb)
2. Sign in with your Google account if it asks.
3. Click **Runtime > Run all**. If Colab warns that the notebook wasn't made by Google, click **Run anyway**.
4. Scroll down to **Step 2**. The turtle walks right, says "Hello!", and walks back.

This line in Step 2 tells the turtle to keep walking until it gets past 100:

```python
while not (xcor() > 100):      # repeat until x position > 100
```

### Change it

1. Change **both** 100s to **200**:

   ```python
   while not (xcor() > 200):      # repeat until x position > 200
   ```

2. Click the **▶ play button** on the left of that cell. The turtle now walks farther. Your change works.

### Save it to GitHub

1. Click **Save in GitHub to keep changes** at the top, next to the file name. (**File > Save** does the same thing.) Don't pick **Save a copy as a GitHub Gist**, which saves outside your project. The first time, Colab asks you to sign in to GitHub and give it permission.
2. Fill in the box:
   - **Repository:** `YOUR-USERNAME/github-practice` (your fork, not `sgallos`)
   - **Branch:** `main`
   - **Commit message:** `Make the turtle walk farther`
   - **Include a link to Colab:** uncheck it. If you leave it checked, Colab adds an extra "Open in Colab" button to the top of your notebook, and that shows up in your diff too.
3. Click **OK**.

The turtle drawings don't get saved, only your code. This notebook is set up that way (**Edit > Notebook settings > Omit code cell output when saving**), so your diff only shows what you changed.

That's a commit. Good commit messages say what changed, in a few words, like `Make the turtle walk farther`. Not `stuff` or `update`.

### See what changed

1. Go to your fork on GitHub and click **Commits**.
2. Your commit is at the top, with your name and message. Click it.

```diff
     "setheading(0)                  # point in direction 90 (right)\n",
-    "while not (xcor() > 100):      # repeat until x position > 100\n",
+    "while not (xcor() > 200):      # repeat until x position > 200\n",
     "    forward(5)                 #     move 5 steps\n",
```

- **Red with a minus (−)** is what the line used to say.
- **Green with a plus (+)** is what it says now.
- The gray lines around them didn't change. They show you where the change is.

**Why are there quotes and `\n` around the code?** A notebook is saved as a text file that wraps every line of code in quotes. `\n` means "new line." Your change is the part inside the quotes.

You didn't have to remember what you changed. GitHub compared your new save to the last one and found it for you. Months from now, you or a teammate can click this commit and see exactly what changed, who changed it, and why.

---

## 4. Way 2: Change it on GitHub

This time you'll see what changed **before** you save.

1. Go to your fork, `github.com/YOUR-USERNAME/github-practice`.
2. Press the **period key** ( **.** ) on your keyboard. A code editor opens right in your browser. (You can also change `github.com` to `github.dev` in the address bar.)
3. Click **practice_turtle.ipynb** on the left. The notebook opens with the same cells you saw in Colab. You can't run code here, but you can change it.
4. In Step 2, change `"Hello!"` to `"Hola!"`.
5. Click the **Source Control** icon on the far left. It looks like three dots joined by lines, and it now shows a **1**.
6. Click **practice_turtle.ipynb** under **Changes**. The diff opens: the old line on the left, your new line on the right.
7. Type a message in the box at the top, like `Make the turtle say Hola`, and click **Commit & Push**.
8. Go back to your fork on github.com and click **Commits**. Both of your commits are there, each with its own diff.

Want to check that it works? Open your fork's copy in Colab: in Colab, click **File > Open notebook**, choose the **GitHub** tab, type your username, and pick `practice_turtle.ipynb`. Run it, and the turtle says Hola.

---

## 5. Try ideas on a branch

A **branch** lets you try something without changing `main`. If it works, you merge it in. If it doesn't, you delete the branch and `main` is just how you left it.

### Make a branch

1. On your fork's page on GitHub, click the button that says **main** above the file list.
2. Type a name, like `turtle-jumps`, and click **Create branch: turtle-jumps from main**.

### Change it on the branch

Use either way you learned:
- **Colab:** when you click **Save in GitHub to keep changes**, pick **Branch:** `turtle-jumps`.
- **GitHub:** in the code editor, click the branch name at the bottom left and switch to `turtle-jumps` before you change anything.

Try making the turtle jump 3 times. At the bottom of the notebook, add:

```python
for i in range(3):
    jump()
```

Commit it to `turtle-jumps`.

Now switch between **main** and **turtle-jumps** with the branch button on GitHub. The jumps are only on your branch. `main` hasn't changed.

### Merge it into your main

1. On your fork's page, click **Compare & pull request**. (If you don't see it, click **Pull requests > New pull request**.)
2. **Important:** at the top, change **base repository** to **YOUR-USERNAME/github-practice**. Otherwise you'd be sending it to the original instead of your own `main`.
3. Set **base** to `main` and **compare** to `turtle-jumps`. GitHub shows the diff between them.
4. Click **Create pull request**, then **Merge pull request**, then **Confirm merge**.

Now `main` has the jumps too. Click **Commits** on `main` to see the merge in your history.

### Changed your mind?

On the merged pull request, click **Revert**. GitHub makes a new pull request that undoes it. Merge that one, and `main` goes back to how it was. Your history keeps both, so nothing is ever lost.

---

## 6. Share your change with your mentor

Made something you're proud of? You can ask for it to be added to the original project.

1. On your fork, click **Pull requests > New pull request**.
2. This time leave **base repository** as **sgallos/github-practice**.
3. Pick your branch, explain what you changed and why, and click **Create pull request**.

Your mentor can look at the diff, leave comments, and merge it if it's ready.

Stuck? Go to the [Issues tab](https://github.com/sgallos/github-practice/issues) of the original project, click **New issue**, and say what you expected and what happened.

---

## 7. Way 3: GitHub Desktop, on your own computer

So far everything happened in your browser. **GitHub Desktop** is a free app that keeps a copy of your project on your own computer. It shows you what changed in any file, like an Arduino sketch, before you save it to GitHub.

### Install it

**On a Mac**
1. Go to [desktop.github.com](https://desktop.github.com/) and click **Download for macOS**.
2. Open your **Downloads** folder and double-click the **GitHub Desktop** zip file.
3. Drag **GitHub Desktop** into your **Applications** folder, then double-click it to open it.
4. If your Mac asks whether you're sure you want to open an app from the internet, click **Open**.

**On Windows**
1. Go to [desktop.github.com](https://desktop.github.com/) and click **Download for Windows**.
2. Open your **Downloads** folder and double-click the **GitHubDesktopSetup** file. It installs and opens by itself.

### Sign in

1. On the welcome screen, click **Sign in to GitHub.com**.
2. Your browser opens. Sign in if it asks, then click **Authorize desktop**. If your browser asks to open GitHub Desktop, click **Open**.
3. Back in the app, under **Configure Git**, use your name and the email on your GitHub account, then click **Finish**.

Missed the welcome screen? On a Mac, go to **GitHub Desktop > Settings > Accounts**. On Windows, go to **File > Options > Accounts**.

### Download your fork (clone)

1. Click **File > Clone repository**.
2. Click the **GitHub.com** tab and pick **YOUR-USERNAME/github-practice**.
3. Leave **Local path** as it is, and click **Clone**.
4. If it asks **How are you planning to use this fork?**, choose **For my own purposes** and click **Continue**.

Click the **History** tab on the left. Every commit you made in Colab and on GitHub is there. Click one to see its diff.

### Bring in a change from Colab (pull)

1. In Colab, change the turtle again, run it, and click **Save in GitHub to keep changes**, like in Way 1.
2. In GitHub Desktop, click **Fetch origin** at the top. It checks GitHub for anything new.
3. When the button changes to **Pull origin**, click it. This downloads the new commit to your computer.
4. Open the **History** tab. Your Colab commit is at the top. Click it to see the change.

### Change a file and see what changed

1. Click **Repository > Show in Finder** (Mac) or **Repository > Show in Explorer** (Windows). Your project folder opens.
2. Open **README.md** with a plain text editor:
   - **Mac:** right-click it, choose **Open With > TextEdit**.
   - **Windows:** right-click it, choose **Open with > Notepad**.
3. At the very bottom, add a new line: `Hi, I'm YOUR NAME and I'm learning GitHub.` Save the file.
4. Go back to GitHub Desktop. The **Changes** tab now shows **README.md**. Click it. Your new line is green with a plus (+).

**Oops?** Right-click **README.md** in the **Changes** list and choose **Discard changes**. The file goes back to how it was. If you try this, add your line again before moving on.

### Commit and push

1. In the **Summary** box at the bottom left, type `Add my name to the README`.
2. Click **Commit to main**. The commit is saved on your computer.
3. Click **Push origin** at the top. Now it's on GitHub too.
4. Refresh your fork on github.com. Your name is at the bottom of the page.

### Change the code with VS Code

GitHub Desktop doesn't edit files. It tracks changes you make with other apps. To change the notebook on your computer, use **VS Code**, a free code editor that opens notebooks as cells, like Colab.

**Install it**
- **Mac:** go to [code.visualstudio.com](https://code.visualstudio.com/) and click **Download for Mac**. Open the zip in **Downloads**, drag **Visual Studio Code** into **Applications**, and open it. If your Mac asks, click **Open**.
- **Windows:** go to [code.visualstudio.com](https://code.visualstudio.com/), click **Download for Windows**, run the installer, and keep the default choices.

**Change the code**
1. In GitHub Desktop, click **Repository > Open in Visual Studio Code**. VS Code opens your project folder.
2. If VS Code asks **Do you trust the authors of the files in this folder?**, click **Yes, I trust the authors**. It's your own fork.
3. Click **practice_turtle.ipynb** on the left. It opens as cells.
4. In the Step 2 cell, change `"Hello!"` to `"Hola!"`.
5. Save with **⌘S** (Mac) or **Ctrl+S** (Windows). You don't need to run it. If VS Code suggests installing Python or picking a kernel, you can skip that.

**See what changed, then commit**
1. Go back to GitHub Desktop. The **Changes** tab shows **practice_turtle.ipynb**. Click it to see your line in red and green, before you commit.
2. In **Summary**, type `Make the turtle say Hola`, click **Commit to main**, then **Push origin**.
3. Open the notebook in Colab from your fork and run it. The turtle says Hola.

### Undo a commit

In the **History** tab, right-click your commit and choose **Revert changes in commit**. GitHub Desktop makes a new commit that removes your line. Click **Push origin** to send it to GitHub. Both commits stay in your history, so nothing is lost.

### Branches in GitHub Desktop

1. Click **Current branch** at the top, then **New branch**. Name it `desktop-test` and click **Create branch**.
2. Change the README again, then commit and push.
3. Click **Current branch** and switch back to **main**. Look at README.md in your folder. Your change is gone, because it only lives on `desktop-test`. Switch back, and it's there again.

---

## 8. Next steps

- **Arduino sketches.** Track changes to your Arduino code the same way. See the [Arduino version of this tutorial](github-desktop-tutorial.md).
- **GitHub Codespaces.** A full code editor in the browser that can also run your code. On any repo, click **Code > Codespaces**.

## Check your understanding

1. In a diff, what do the red and green lines mean?
2. What's the difference between your fork's `main` and the original `main`?
3. You made a change on a branch, but `main` doesn't have it. Why? How do you get it there?
4. Why is `Make the turtle walk farther` a better commit message than `update`?
5. In GitHub Desktop, you committed but your change isn't on github.com. What step did you skip?

---

## Credits

Created by **Sebastian Gallo**, a computational neuroscientist who teaches and mentors the Miami Dade College Makers Club through **Open Circuit**. He wrote this tutorial and the lessons behind it.

The **MDC Makers Club** students present the lessons on video, test every step, and help make each one better.

The Arduino lessons are in [nru-arduino-lessons](https://github.com/sgallos/nru-arduino-lessons).
