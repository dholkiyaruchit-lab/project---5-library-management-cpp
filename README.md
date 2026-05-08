Library Management System in C++

onlineGDB = https://onlinegdb.com/xxx7Cw2Zl

A simple console-based Library Management System developed using C++ and Object-Oriented Programming (OOP) concepts. This project allows users to manage different library items such as Books, DVDs, and Magazines with features like checkout, return, and displaying item details.

Features
Library Item Types
Book
DVD
Magazine
Operations
Add Book
Add DVD
Add Magazine
Display All Items
Check Out Item
Return Item
Exception Handling for Invalid Inputs
OOP Concepts Used

Concept	Usage
Inheritance	Book, DVD, and Magazine inherit from LibraryItem
Polymorphism	Virtual functions overridden in derived classes
Abstraction	Pure virtual functions used in base class
Encapsulation	Data members kept private
Dynamic Binding	Runtime polymorphism using pointers
Exception Handling	Invalid data handling using try-catch

Technologies Used
Language: C++

Project Structure
LibraryManagementSystem.cpp
README.md
Class Structure
Base Class
class LibraryItem
Derived Classes
class Book : public LibraryItem
class DVD : public LibraryItem
class Magazine : public LibraryItem

Menu Options
1. Add Book
2. Add DVD
3. Add Magazine
4. Display All Items
5. Check Out Item
6. Return Item
7. Exit

Execute
./library
Example Output
LIBRARY MANAGEMENT SYSTEM

1. Add Book
2. Add DVD
3. Add Magazine
4. Display All Items
5. Check Out Item
6. Return Item
7. Exit

Enter Your Choice : 1

Enter Title : C++ Programming
Enter Author : Bjarne Stroustrup
Enter Due Date : 20-05-2026
Enter Pages : 500

Book Added Successfully
Exception Handling

The project handles invalid inputs using try-catch.

Examples:

Invalid page number
Invalid duration
Invalid issue number
Invalid item number
Memory Management

Dynamic memory allocation is done using:

new

Memory is released using:

delete

This helps prevent memory leaks.

Future Improvements
File Handling
Search Item by Title
User Authentication
Fine Calculation
Database Integration
GUI Interface
Online Library System
Author

Ruchit
