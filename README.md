# Student Record Manager (C++)

A console application to manage student records, built with C++ classes and a menu-driven interface.

## Features
- Add a student (name, roll number, marks)
- View all students
- Search by roll number
- Update a student's details
- Delete a student
- Input validation (marks 0 to 100, positive roll numbers, non-empty names)
- Duplicate roll numbers are rejected
- Invalid menu choices and non-numeric input are handled
- [Menu screenshot](screenshot.png)

## Concepts used
Classes and encapsulation (private data, getters, setters), arrays of objects, functions with pass-by-reference, a menu loop with `switch`, input validation.

## How to compile and run
```
g++ student_manager.cpp -o student_manager
./student_manager
```
On Windows PowerShell, run it with `.\student_manager`.

## What I learned
- A function must be defined above the line that calls it (the findindex error).
-The counter count is both "how many are stored" and the index of the next free slot, so it goes up only after a successful store.
-cin>> leaves a newline behind, so a getline after it needs cin.ignore().
-A failed numeric read leaves cin in a failed state. The fix is clear() first, then ignore().
-Reading into a temp student first means a rejected entry never damages existing data.
=Deleting from an array means shifting the later elements left and reducing the count.

## Planned next
- Save records to a file and load them on startup
