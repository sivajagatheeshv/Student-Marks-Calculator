# Student Performance Management System

A menu-driven **Student Performance Management System** developed using C. The application allows users to manage student records, calculate academic results, generate report cards, and analyze class performance through a simple terminal interface.

## Overview

The Student Performance Management System is designed to simplify basic academic record management. It supports multiple students and automatically calculates totals, averages, grades, and pass/fail results based on subject marks.

All records are maintained in memory while the application is running. No external database or file storage is required.

## Features

- **Student Registration** – Add multiple students with unique roll numbers.
- **Multiple Subjects** – Manage marks across five subjects.
- **Automatic Calculations** – Calculate total marks and average percentages.
- **Grade Assignment** – Automatically assign grades based on performance.
- **Pass/Fail Evaluation** – Check individual subject marks and overall eligibility.
- **Student Search** – Find student records using roll numbers.
- **Class Rankings** – Display students ranked by total marks.
- **Sorting** – Sort student records by average marks.
- **Report Generation** – Generate individual student report cards.
- **Input Validation** – Validate roll numbers and subject marks.

## Technologies Used

- **Programming Language:** C
- **Core Concepts:** Structures, Arrays, Functions, Pointers, Conditional Statements, Loops
- **Algorithms:** Linear Search, Bubble Sort
- **Interface:** Command-Line Interface (CLI)

## Subjects

The system currently supports five subjects:

1. Mathematics
2. Computer Science
3. Statistics
4. English
5. Programming

## Grading System

| Average Percentage | Grade |
|---|---|
| 90–100% | A |
| 80–89.99% | B |
| 70–79.99% | C |
| 60–69.99% | D |
| Below 60% | E |
| Any subject below 40 marks | F |

**Pass Criteria:** A student must score at least 40 marks in every subject to pass.

## Getting Started

### Prerequisites

- GCC compiler or another compatible C compiler.
- A terminal or command-line environment.

### Compilation

Clone the repository:

```bash
git clone https://github.com/sivajagatheeshv/Student-Marks-Calculator.git
```

Navigate to the project directory:

```bash
cd Student-Marks-Calculator
```

Compile the program:

```bash
gcc student.c -o student
```

### Run the Application

**Windows:**

```bash
student.exe
```

**Linux / macOS:**

```bash
./student
```

## Application Menu

```text
============================================
        STUDENT PERFORMANCE SYSTEM
============================================
 1. Add Student
 2. View All Students
 3. Search Student
 4. Display Class Rankings
 5. Sort Students by Average
 6. Generate Student Report
 7. Exit
============================================
Enter your choice:
```

## Project Structure

```text
Student-Marks-Calculator/
│
├── student.c
└── README.md
```

## Current Limitations

- Student records are stored in memory only.
- Records are cleared when the application exits.
- The application supports a maximum of 100 students.
- Each student currently has five predefined subjects.
- The application uses a terminal-based interface.

## Future Improvements

- File handling for permanent record storage.
- Dynamic subject management.
- Student record editing and deletion.
- Graphical user interface.
- Class performance statistics and analytics.
- Exportable student report cards.

## Author

**Sivajagatheesh V**

MSc Decision and Computing Science Student  
Coimbatore Institute of Technology

- GitHub: https://github.com/sivajagatheeshv
- LinkedIn: https://www.linkedin.com/in/sivajagatheesh-v/

---

*Developed as a C programming project to demonstrate structured programming, data management, searching, sorting, and academic performance analysis.*
