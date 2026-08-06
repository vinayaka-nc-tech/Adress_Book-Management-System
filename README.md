# 📒 Address Book Management System

A **console-based Address Book Management System developed in C** that allows users to create, view, search, edit, and delete contacts.

The project demonstrates important C programming concepts such as **structures, pointers, modular programming, file handling, and CSV-based data storage**.



## ✨ Features

| Feature | Description |
|---------|-------------|
| ➕ **Add Contact** | Create and save a new contact |
| 📋 **List Contacts** | Display all stored contacts |
| 🔍 **Search Contact** | Search for a contact using available details |
| ✏️ **Edit Contact** | Modify existing contact information |
| 🗑️ **Delete Contact** | Remove an existing contact |
| 💾 **Save Contacts** | Store contact information permanently in a CSV file |
| 📂 **Load Contacts** | Retrieve previously saved contacts when the program starts |

---

## 🖥️ Application Menu

When the application starts, the user can choose from the available Address Book operations.

```text
========== ADDRESS BOOK ==========

1. Add Contact
2. View All Contacts
3. Search Contact
4. Edit Contact
5. Delete Contact
6. Save and Exit

Enter your choice:
```

> Menu options may vary slightly depending on the current version of the program.

---

## 📂 Project Structure

```text
Address-Book/
│
├── main.c          # Main program and menu handling
├── create_fun.c    # Functions for creating new contacts
├── list_fun.c      # Functions for displaying contacts
├── search_fun.c    # Functions for searching contacts
├── edit.c          # Functions for editing contact details
├── delete.c        # Functions for deleting contacts
├── file.c          # File handling operations
├── ebook.h         # Header file containing declarations and structures
│
├── contact.csv     # Stores contact information
├── image.png       # Project preview image
├── README.md       # Project documentation
└── a.out           # Compiled executable
```

---

## 🛠️ Technologies Used

![C](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)
![GCC](https://img.shields.io/badge/Compiler-GCC-darkgreen?style=for-the-badge)
![Git](https://img.shields.io/badge/Version%20Control-Git-orange?style=for-the-badge&logo=git)
![GitHub](https://img.shields.io/badge/Platform-GitHub-black?style=for-the-badge&logo=github)


## 🧠 C Concepts Used

This project makes use of several fundamental and intermediate C programming concepts:

- Structures
- Pointers
- Functions
- Arrays
- Strings
- File Handling
- Header Files
- Modular Programming
- Searching
- Data Manipulation
- Input Validation
- CSV File Handling



## 💾 Data Storage

The Address Book stores contact information inside:


contact.csv


Using a CSV file allows the contact information to remain available even after the application is closed.

Example:


Name,Phone,Email
Karthik,9876543210,karthik@gmail.com
Ramu,8765432109,ramu@gmail.com


The program can read previously stored contacts from the file and write updated contact information back to it.


## ⚙️ Compilation and Execution

### 1. Clone the Repository


git clone <your-repository-url>


### 2. Navigate to the Project Directory

cd Address-Book


### 3. Compile the Source Files

Using GCC:

gcc main.c create_fun.c list_fun.c search_fun.c edit.c delete.c file.c -o addressbook



gcc *.c -o addressbook

### 4. Run the Program

#### Linux / macOS

```bash
./addressbook
```

#### Windows
bash
addressbook.exe




## 🔄 How It Works

             Start
               │
               ▼
        Load Contact Data
               │
               ▼
       Display Main Menu
               │
       ┌───────┼────────┐
       ▼       ▼        ▼
      Add    Search    List
       │       │        │
       ├───────┼────────┤
       ▼       ▼
      Edit   Delete
       │       │
       └───┬───┘
           ▼
      Save Contacts
           │
           ▼
          Exit


## 📁 Source File Description

### `main.c`

Contains the main function and controls the overall execution of the Address Book application.

### `create_fun.c`

Handles the creation and addition of new contacts.

### `list_fun.c`

Displays the available contacts stored in the Address Book.

### `search_fun.c`

Contains functionality for searching for a particular contact.

### `edit.c`

Allows the user to modify existing contact information.

### `delete.c`

Handles removing contacts from the Address Book.

### `file.c`

Handles reading contact information from and writing contact information to files.

### `ebook.h`

Header file containing required structures, function declarations, macros, and other common definitions used by the source files.

### `contact.csv`

Stores the contact information persistently.

---

## 🎯 Learning Outcomes

By developing this project, I gained practical experience in:

- Designing a menu-driven application in C
- Dividing a large program into multiple source files
- Using header files for function declarations
- Working with structures to manage records
- Using pointers and arrays
- Reading and writing files in C
- Storing structured information using CSV files
- Searching and modifying records
- Implementing input validation
- Understanding modular programming

---

## 🚀 Future Improvements

The project can be further improved by adding:

- 🔐 User authentication
- 📊 Sorting contacts alphabetically
- ⭐ Favorite contacts
- 📥 Import contacts from other CSV files
- 📤 Export contacts
- 🎂 Date of birth field
- 📍 Address field
- 🔎 Advanced search options
- 🖥️ Graphical User Interface
- 🗄️ Database integration

---

## 🤝 Contributions

Contributions and suggestions are welcome.

If you would like to improve this project:

1. Fork the repository
2. Create a new branch
3. Make your changes
4. Commit your changes
5. Push the branch
6. Create a Pull Request

---

## ⭐ Support

If you found this project useful or interesting, consider giving the repository a **⭐ Star**.

---

## 👨‍💻 Author

Developed as a project to practice and demonstrate **C programming, modular programming, and file handling concepts**.

---

### 💻 Built with C

**Simple • Efficient • Practical**
