# Student Management System (C/C++)

A simple console-based student management system written in C (compiled as C++), built as a
learning project to practice core C programming concepts and embedded-style coding conventions
(modular file structure, struct-based data modeling, manual string handling, function pointers).

## Features

- Add, remove, and modify student records
- Search students by name (substring match) or by birth year
- Sort students by first name, then birth year, then name length
- Load/save student data to a CSV file (`students.csv`)

## Project Structure

```
├── student.h          # Struct definition, constants, function prototypes
├── main.cpp           # Program entry point and menu loop
├── utils.cpp          # String utility functions
├── student_io.cpp     # File I/O (load/save CSV)
├── student_crud.cpp   # Add / remove / modify student records
├── student_search.cpp # Search by name / birth year
├── student_sort.cpp   # Sorting logic
├── students.csv       # Sample data file
└── students.txt       # Sample data (alternate format)
```

## Building

Open `programming_manager_SV.sln` in Visual Studio and build/run (Windows, due to use of
`scanf_s` / `fopen_s` / `sscanf_s`).

## Notes

This project was originally written as a single file and later refactored into separate
modules grouped by responsibility (I/O, CRUD, search, sort, utilities) to improve readability
and maintainability — a structure inspired by embedded software development practices.
