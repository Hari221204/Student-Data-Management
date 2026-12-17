# Student Management System in C

## Project Overview

The Student Management System is a menu-driven application developed in C to manage student records using a singly linked list. It supports insertion, display, modification, deletion and sorting of student details. Four-digit roll numbers are generated automatically, and records are stored in a CSV file for retrieval when the application is restarted.

## Objectives

- Implement a student record management system using C.
- Understand singly linked lists and dynamic memory allocation.
- Generate roll numbers automatically.
- Implement searching, sorting and file handling.
- Organize a C project into multiple source files using a Makefile.

## Features

- Automatic four-digit roll numbers from 1001 to 9999.
- Insert, display, modify and delete student records.
- Sort by name (ascending), marks (descending) or roll number (ascending).
- Tabular menus and student records.
- Sequential display serial numbers independent of student roll numbers.
- Permanent CSV storage and loading of existing records at startup.
- Main Menu or Exit prompt after operations.

## Software Requirements

| Component | Technology |
| --- | --- |
| Programming language | C |
| Operating system | Ubuntu Linux |
| Compiler | GCC |
| Build tool | GNU Make |
| Data structure | Singly linked list |
| Storage | CSV file |

## Project Structure

```text
Student-Management-System/
├── header.c
├── main.c
├── insert_data.c
├── display_data.c
├── modify_data.c
├── delete_data.c
├── sort_data.c
├── generate_roll_no.c
├── save_data.c
├── load_data.c
├── makefile
└── README.md
```

The application creates `student.csv` when records are saved.

## Source File Description

| File | Purpose |
| --- | --- |
| header.c | Structure definition and function declarations |
| main.c | Main menu and program control |
| insert_data.c | Allocate and insert new student nodes |
| display_data.c | Display records in tabular format |
| modify_data.c | Modify name or marks using roll number |
| delete_data.c | Delete a student node using roll number |
| sort_data.c | Sort student records |
| generate_roll_no.c | Generate automatic four-digit roll numbers |
| save_data.c | Save records to CSV |
| load_data.c | Load existing CSV records |
| makefile | Compile and link source files |

## Data Structure

```c
typedef struct stu
{
    int roll_no;
    char name[20];
    float mark;
    struct stu *next;
} SD;
```

Each node stores a student's roll number, name, marks and a pointer to the next node. Memory is allocated dynamically during insertion.

## Working Principle

1. Start the application and load existing student records from the CSV file.
2. Display the main menu and accept the user's choice.
3. Perform the selected operation on the linked list.
4. Save changes to the CSV file after insertion, modification, deletion or sorting.
5. Display the appropriate results and ask whether to return to the main menu or exit.

```mermaid
flowchart TD
    A[Start] --> B[Load CSV records]
    B --> C[Display main menu]
    C --> D{Select operation}
    D --> E[Insert / Modify / Delete / Sort]
    D --> F[Display records]
    D --> G[Exit]
    E --> H[Save updated records]
    H --> I[Display results]
    F --> I
    I --> J{Main Menu or Exit}
    J -->|Main Menu| C
    J -->|Exit| G
```

## Compilation and Execution

Open a terminal in the project directory and run:

```bash
make
./outfile
```

To rebuild the application:

```bash
make clean
make
./outfile
```

## Sample Output

### Main Menu

```text
+-----------------------------------------+
| STUDENT MANAGEMENT SYSTEM               |
+--------+--------------------------------+
| SI.No  | Options                        |
+--------+--------------------------------+
| 1      | Insert Student Details         |
| 2      | Display Student Details        |
| 3      | Modify Student Details         |
| 4      | Delete Student Details         |
| 5      | Sort Student Details           |
| 6      | Exit                           |
+--------+--------------------------------+
Enter your choice:
```

### Student Records (Illustrative)

```text
+--------+----------+----------------------+----------+
| SI.No  | Roll No  | Name                 | Marks    |
+--------+----------+----------------------+----------+
| 1      | 1001     | Hari                 |    95.00 |
| 2      | 1002     | Velan                |    97.00 |
| 3      | 1003     | Dhivya               |    98.00 |
+--------+----------+----------------------+----------+
Total Students: 3

Do you want to exit or go to Main Menu?
1. Main Menu
2. Exit
```

## CSV Storage Format

```csv
SI.No,Roll No,Name,Marks
1,1001,Hari,95.00
2,1002,Velan,97.00
3,1003,Dhivya,98.00
```

## Roll Number Generation

The application finds the highest existing roll number and adds one. If no records exist, generation starts at 1001. The upper limit is 9999. Deleting the highest roll number may allow that number to be reused. Sorting does not change the roll number associated with a student.

## Concepts Used

- Structures and pointers
- Singly linked lists
- Dynamic memory allocation using malloc() and free()
- Functions and modular programming
- String handling
- Searching and sorting
- File handling using fopen(), fprintf(), fscanf() and fclose()
- Compilation and linking using Makefile

## Current Limitations

- Student names are limited to single words of up to 19 characters.
- The application uses local CSV storage rather than a database.
- Roll numbers may be reused after deletion of the highest existing number.

## Future Enhancements

- Support full names containing spaces.
- Add search by name and roll number.
- Add stronger input validation and error handling.
- Implement non-reusable roll numbers and database storage.
- Develop a graphical user interface.

## Conclusion

This project demonstrates practical C programming through linked lists, dynamic memory allocation, modular programming, sorting and persistent file handling in a Linux environment.

## Author

**Hariharan T**
