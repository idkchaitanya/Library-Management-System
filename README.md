# Library Management System in C

## Project Overview
The Library Management System is a mini project developed using the C programming language. It is designed to manage basic library operations such as adding books, displaying book records, searching for books, issuing books, and returning books.

The project demonstrates important C programming concepts, including structures, functions, loops, conditional statements, pointers, file handling, and modular programming.

## Features
- **Add Book:** Add new books with their ID, name, and author.
- **Display Books:** View all books stored in the library.
- **Search Book:** Search for a particular book using its ID.
- **Issue Book:** Change the status of a book to issued.
- **Return Book:** Change the status of an issued book to available.
- **File Storage:** Store book records permanently using file handling.
- **Menu-Driven Interface:** Perform operations through a simple menu.

## Technologies Used
- Programming Language: C
- Compiler: GCC (MinGW)
- Code Editor: Visual Studio Code
- Version Control: Git
- Repository Hosting: GitHub

## C Concepts Implemented
| Concept | Usage |
|---|---|
| Structures | Store book information |
| Functions | Divide the program into modules |
| Arrays and Strings | Handle book names and author names |
| Pointers | Handle file operations |
| Conditional Statements | Control menu operations |
| Loops | Repeat menu operations |
| File Handling | Store and retrieve book records |

## Project Structure
```text
Library-Management-System/
│
├── library.c
├── README.md
└── library.dat (created automatically)
```

## How to Run the Project

### 1. Clone the Repository
```bash
git clone YOUR_REPOSITORY_URL
```

### 2. Open the Project Folder
```bash
cd Library-Management-System
```

### 3. Compile the Program
```bash
gcc library.c -o library
```

### 4. Run the Program

**Windows:**
```bash
.\library.exe
```

**Linux:**
```bash
./library
```

## Application Menu
```text
===== LIBRARY MANAGEMENT SYSTEM =====

1. Add Book
2. Display Books
3. Search Book
4. Issue Book
5. Return Book
6. Exit

Enter your choice:
```

## File Handling
The project uses a binary file named `library.dat` to store book records.

The following functions are used:
- `fopen()` – Opens or creates files.
- `fwrite()` – Writes records into a file.
- `fread()` – Reads records from a file.
- `fclose()` – Closes files.
- `remove()` – Deletes a file.
- `rename()` – Renames a file.

## Future Improvements
- Add login authentication for librarians.
- Prevent duplicate book IDs.
- Add student details and issue history.
- Add book availability reports.
- Improve input validation and error handling.
- Develop a graphical user interface.

## Learning Outcomes
Through this project, I gained practical experience in:
- Developing menu-driven C applications.
- Using structures and functions.
- Implementing file handling operations.
- Organizing code using modular programming.
- Using Git and GitHub for version control.

## Author
**Chaitanya Gupta**

## License
This project is created for educational and academic purposes.
