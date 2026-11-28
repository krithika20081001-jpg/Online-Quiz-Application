# Online Quiz Application using C++

An interactive **C++ console-based quiz application** where a player can choose a category, answer multiple-choice questions, and view a score and performance summary.

> **Project scope:** This version runs locally in the terminal/console. It is not yet a browser-based online application. A web interface, accounts, database and multiplayer features are listed as future enhancements.

## Features

- Player name input
- Three quiz categories: C++ Programming, General Knowledge and Computer Science
- Five multiple-choice questions in each category
- Input validation for category and answer choices
- Immediate feedback after each answer
- Automatic score and percentage calculation
- Performance message based on the final score

## Technologies and Concepts

- C++ (C++11 or later)
- Functions and structures
- Vectors and strings
- Conditional statements and loops
- Header and source file separation

## Project Structure

```text
Online-Quiz-Application/
├── main.cpp
├── questions.cpp
├── questions.h
├── README.md
└── screenshots/
    └── .gitkeep
```

## Requirements

- A C++ compiler such as g++ (GCC) or MinGW
- Visual Studio Code or another C++ IDE (optional)

## How to Compile and Run

Open a terminal in the project folder.

**Windows (MinGW):**

```bash
g++ -std=c++11 main.cpp questions.cpp -o quiz.exe
quiz.exe
```

**Linux / macOS:**

```bash
g++ -std=c++11 main.cpp questions.cpp -o quiz
./quiz
```

## How to Play

1. Enter your name.
2. Select one of the three quiz categories.
3. Read each question and its four options.
4. Enter the option number (1–4).
5. View feedback for each answer.
6. Check your final score, percentage and performance message.

## Sample Output

```text
=====================================
       ONLINE QUIZ APPLICATION
          Test - Learn - Improve
=====================================

Enter your name: Krithika

Welcome, Krithika!

Choose a quiz category:
1. C++ Programming
2. General Knowledge
3. Computer Science
Enter your choice (1-3): 1

Question 1 of 5
Which symbol ends most C++ statements?
1. ;
2. :
3. .
4. ,
Your answer (1-4): 1
Correct! +1 mark

... remaining questions ...

QUIZ RESULT
Player       : Krithika
Score        : 4 / 5
Percentage   : 80%
Performance  : Excellent!
```

*Sample output is illustrative; the actual score depends on the answers entered.*

## Screenshots

Add screenshots of your program running in the terminal to the `screenshots/` folder. The UI concept/mockup should be labelled as a design mockup, not as a screenshot of the working program.

## Future Enhancements

- Graphical user interface (GUI)
- Countdown timer
- User registration and login
- Store quiz questions and scores in a database
- Leaderboard and previous-attempt history
- Admin panel to add or edit questions
- Browser-based quiz experience

## Author

**Krithika A**

- GitHub: [krithika20081001-jpg](https://github.com/krithika20081001-jpg)
