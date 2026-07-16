# 📚 Library Management System (C++)

A simple console-based **Library Management System** developed in **C++** using **Object-Oriented Programming (OOP)** concepts and **binary file handling**. The application allows librarians to manage books, members, book issuing, and book returns through a menu-driven interface.

This project was developed as an academic desktop application for learning file management, classes, and basic data structures in C++.

---

## Features

### 📖 Book Management
- Add new books
- View all books
- Search books by Book ID
- Delete book records
- Maintain available book quantity

### 👤 Member Management
- Register new members
- Display all members
- Search members by Member ID
- Delete member records
- Store membership details and contact information

### 📚 Book Issue System
- Issue books to registered members
- Validate Member ID before issuing
- Validate Book ID before issuing
- Automatically decrease available book quantity
- Store issue date and issue information

### 🔄 Book Return System
- Return issued books
- Record return date
- Automatically increase available book quantity
- Update issue records

### 💾 File Management
All records are stored permanently using binary files.

| File | Description |
|------|-------------|
| `book.dat` | Stores book records |
| `m.dat` | Stores member records |
| `iss.dat` | Stores issued book records |
| `temp.dat` | Temporary file used during updates |
| `abc.dat` | Temporary file used while returning books |
| `xyz.dat` | Temporary issue record file |

---

# Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Binary File Handling (`fstream`)
- Windows Console API (`windows.h`)
- Console-based User Interface

---

# Project Structure

```
Library-Management-System/
│
├── main.cpp           # Main menu and application flow
├── book.cpp           # Book management module
├── member.cpp         # Member management module
├── developer.cpp      # Developer information screen
│
├── book.dat           # Book database
├── m.dat              # Member database
├── iss.dat            # Issued books database
│
└── README.md
```

---

# Class Overview

## Book Class

Stores information about books.

**Attributes**
- Book ID
- Book Name
- Language
- Author
- Quantity

**Functions**
- Add Book
- Display Book
- Search Book
- Delete Book

---

## Member Class

Stores library member information.

**Attributes**
- Member ID
- Name
- Address
- Education
- Membership Duration
- Contact Number

**Functions**
- Add Member
- Display Member
- Search Member
- Delete Member

---

## Issue/Return Class

Manages issuing and returning of books.

**Attributes**
- Issue ID
- Book ID
- Book Name
- Member ID
- Member Name
- Issue Date
- Return Date

**Functions**
- Issue Book
- Return Book
- Display Issued Books
- Search Issued Book

---

# Main Menu

```
1. Books
2. Members
3. Issue Books
4. Return Books
5. About Programmer
6. Exit
```

---

# Book Menu

```
1. Add Book
2. Show Books
3. Search Book
4. Delete Book
5. Exit
```

---

# Member Menu

```
1. Add Member
2. Show Members
3. Search Member
4. Delete Member
5. Exit
```

---

# Issue Menu

```
1. Issue Book
2. Show Issued Books
3. Search Issued Book
4. Main Menu
```

---

# Return Menu

```
1. Return Book
2. Main Menu
```

---

# How It Works

### Adding a Book
- Enter Book ID
- Enter Book Name
- Enter Language
- Enter Author
- Enter Quantity
- Record is saved into `book.dat`

### Registering a Member
- Enter Member ID
- Enter Name
- Enter Address
- Enter Education
- Enter Membership Duration
- Enter Contact Number
- Record is saved into `m.dat`

### Issuing a Book
1. Enter Issue Date
2. Enter Issue ID
3. Verify Member ID
4. Verify Book ID
5. Reduce available quantity
6. Save issue record into `iss.dat`

### Returning a Book
1. Enter Issue ID
2. Enter Return Date
3. Increase available quantity
4. Update issue records

---

# Object-Oriented Concepts Used

- Classes and Objects
- Encapsulation
- Member Functions
- Object Persistence using Files

---

# File Handling

The project uses binary file handling through the C++ `fstream` library.

Operations performed include:
- Create records
- Read records
- Search records
- Update records
- Delete records using temporary files

---

# Requirements

- Windows Operating System
- C++ Compiler (Turbo C++, Dev-C++, CodeBlocks, Visual Studio, MinGW)
- Console Support
- `windows.h`

---

# How to Compile

Using **g++ (MinGW)**

```bash
g++ main.cpp -o LibraryManagementSystem
```

Run

```bash
LibraryManagementSystem.exe
```

---

# Limitations

- Windows-only (`windows.h` dependency)
- Uses binary files instead of a database
- No password-based authentication
- No overdue fine calculation
- No due-date reminders
- No book reservation feature
- Limited input validation
- Uses recursive menus instead of loops

---

# Future Improvements

- Database integration (MySQL/SQLite)
- Graphical User Interface (Qt or C#)
- Login system for librarians
- Fine management
- Book reservation system
- Multi-user support
- ISBN support
- Search by title, author, or category
- Report generation
- Data export (PDF/Excel)
- Cross-platform compatibility
- Modern C++ (STL, vectors, smart pointers)

---

# Learning Outcomes

This project demonstrates:

- Object-Oriented Programming in C++
- Binary File Handling
- CRUD Operations
- Console Application Development
- Record Management
- Windows Console Programming
- Basic Library Automation Logic

---

# Author

**Hamza Rashid**

---

# License

This project is intended for educational and learning purposes. Feel free to use, modify, and improve it for academic or personal projects.
