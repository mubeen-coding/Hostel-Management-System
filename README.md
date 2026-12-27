# Hostel Management System

A console-based C++ application for managing a small hostel room list.

## Features

- Assign a student to an available room
- Vacate an occupied room
- Display all room statuses
- Exit the application

The program manages 10 rooms (numbered 0–9). Student names can contain spaces, and each room stores the student's name and roll number.

## Requirements

- A C++ compiler that supports C++11 or later (for example, g++)

## Build and Run

From the project directory:

```powershell
g++ PF_Project.cpp -o PF_Project.exe
.\PF_Project.exe
```

## Usage

1. Start the program.
2. Choose `1` to assign a room and enter the room number, student name, and roll number.
3. Choose `2` to vacate a room.
4. Choose `3` to view room statuses.
5. Choose `4` to exit.
