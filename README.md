# Productivity Hub

## 📌 Project Overview
Productivity Hub is a C-based productivity management system designed to help users manage daily tasks, track habits, store notes, and generate productivity reports.

## 🚀 Features

### Task Management
- Add new tasks
- View tasks
- Track completed tasks

### Habit Tracking
- Create habits
- Monitor habit completion
- Improve daily consistency

### Notes Management
- Store important notes
- View saved notes

### Productivity Report
- Displays task completion status
- Shows habit progress
- Provides productivity summary

## 🛠️ Technologies Used

- C Programming
- File Handling
- Structures
- Modular Programming

## 📂 Project Structure

```
Productivity-Hub/
├── src/        # main.c, todo.c, habit.c, notes.c, dashboard.c, storage.c
├── include/    # header files for each module
├── data/       # tasks.txt, habits.txt, notes.txt (saved data)
└── README.md
```

## ⚙️ Build and Run

Requires GCC (MinGW on Windows). Run these commands from the project folder, so the program can find `data/`.

**Windows**
```
gcc -Wall -o ProductivityHub.exe src\*.c
ProductivityHub.exe
```

**Linux / macOS**
```
gcc -Wall -o productivity-hub src/*.c
./productivity-hub
```

Prebuilt Windows binaries are published under **Releases**, not committed to the repository.

## 📸 Sample Output
==============================
PRODUCTIVITY HUB
Add Task
View Tasks
Add Habit
View Habits
Productivity Report
Exit

Enter your choice: