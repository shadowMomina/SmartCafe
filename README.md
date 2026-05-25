Features:
- Menu Management
- Order System
- Billing System
- File Handling
OOP Concepts Used:
- Inheritance
- Encapsulation
- Composition
- Abstraction
Project Structure:
SmartCafe/
src/
include/
data/
Git was used for version control with multiple branches and commits.
Prepared for viva questions including OOP, file handling and Git.
Screenshots:
(Add program output screenshots here)
This project helped understand real-world OOP implementation in C++.
# ☕ Smart Cafe Ordering System
Smart Cafe Ordering System (C++ OOP Project)
## 📘 Project Overview
This system simulates a real cafe with menu, ordering, billing and file handling.
The Smart Cafe Ordering System is a console-based C++ application developed for the Software Construction and Development Lab Mid Exam.

This project simulates a semi-realistic cafe management system where customers can place orders and staff can manage menu items. The system demonstrates core Object-Oriented Programming (OOP) concepts including inheritance, composition, modular programming, exception handling, and file handling.

The project is designed using a modular folder structure and multiple source/header files to improve maintainability and readability.

---

# 👩‍💻 Developed By

## Name
Momina Raheel

## Department
Software Engineering

## Semester
5th Semester

## Course
Software Construction and Development Lab

## Instructor
Ms. Samreen

---

# 🎯 Project Objectives

The main objectives of this project are:

- Implement Object-Oriented Programming concepts in C++
- Create a modular and maintainable system
- Demonstrate inheritance and composition
- Implement file handling for data persistence
- Create a billing and receipt generation system
- Implement search and filtering functionality
- Handle runtime errors using exception handling
- Practice Git and GitHub version control workflow

---

# 🚀 Features Implemented

## ✅ Menu Management
- Add menu items
- Display categorized menu
- Store item name, price, and category
- Dynamic menu handling using vectors

## ✅ Order Management
- Add multiple items to order
- Quantity support
- Remove items from order
- Calculate subtotal
- Calculate tax (5%)
- Calculate final total

## ✅ Billing System
- Formatted receipt generation
- Displays:
  - Item name
  - Quantity
  - Item price
  - Subtotal
  - Tax
  - Final total

## ✅ Customer Management
- Unique customer ID
- Multiple orders support
- Order history tracking

## ✅ Staff/Admin Features
- Menu management functionality
- Inheritance implementation using Person base class

## ✅ File Handling
- Save menu to `menu.txt`
- Save order receipts to `orders.txt`
- Load menu data from file

## ✅ Exception Handling
Handles:
- Empty order checkout
- Invalid operations
- File handling errors

## ✅ Search and Filter
- Search menu item by name
- Filter menu by category

## ⭐ Bonus Features
- Basic login system
- Discount support (optional implementation)

---

# 🧠 OOP Concepts Used

## 1. Classes and Objects
The project is fully based on classes and objects.

Examples:
- MenuItem
- Order
- Customer
- Staff
- Person

---

## 2. Inheritance

Inheritance is implemented using:

```cpp
class Customer : public Person
class Staff : public Person
```

This improves code reusability and demonstrates hierarchical relationships.

---

## 3. Composition

Composition is implemented where:

- Order HAS MenuItems
- Customer HAS Orders

Example:

```cpp
vector<MenuItem> items;
vector<Order> orders;
```

---

## 4. Encapsulation

Private data members are used to protect internal object data.

Getter methods are provided for controlled access.

---

## 5. Modularity

The project is divided into:
- Header files (`.h`)
- Source files (`.cpp`)

This improves:
- readability
- maintainability
- debugging

---

# 📂 Project Folder Structure

```text
SmartCafe/
│
├── include/
│   ├── MenuItem.h
│   ├── Order.h
│   ├── Customer.h
│   ├── Staff.h
│   └── Person.h
│
├── src/
│   ├── MenuItem.cpp
│   ├── Order.cpp
│   ├── Customer.cpp
│   ├── Staff.cpp
│   ├── Person.cpp
│   └── main.cpp
│
├── data/
│   ├── menu.txt
│   └── orders.txt
│
├── screenshots/
│
├── README.md
├── ContributionReport.txt
└── .gitignore
```

---

# ⚙️ Technologies Used

- C++
- Object-Oriented Programming
- STL Vector
- File Handling
- Exception Handling
- Git & GitHub
- VS Code
- MinGW Compiler

---

# 🛠️ Compilation Instructions

## Compile

```bash
g++ -std=c++17 -Wall -O2 src/*.cpp -o SmartCafe
```

## Run

### Windows

```bash
.\SmartCafe.exe
```

---

# 📄 Sample Receipt Output

```text
------ Smart Cafe ------

Coffee x 2 = Rs.700
Burger x 1 = Rs.700

------------------------

Subtotal: Rs.1400
Tax (5%): Rs.70
Total: Rs.1470

------------------------
```

---

# 📁 File Handling Example

## menu.txt

```text
Coffee,350,Drinks
Burger,700,Fast Food
Cake,500,Desserts
```

---

# 🧪 Exception Handling Example

```cpp
if(items.empty()) {
    throw runtime_error("Order is empty!");
}
```

This prevents checkout of empty orders and improves program robustness.

---

# 🔍 Search Functionality

The system allows searching menu items by item name.

Example:
- Search "Coffee"
- Display matching item details

---

# 📚 Learning Outcomes

Through this project, the following concepts were practiced:

- OOP Design
- Inheritance
- Composition
- Modular Programming
- File Handling
- Exception Handling
- Git Version Control
- GitHub Repository Management

---

# 🌐 GitHub Repository

Repository Link:

https://github.com/shadowMomina/SmartCafe.git

---

# 📸 Screenshots

Screenshots of:
- Menu display
- Receipt generation
- Search functionality
- File handling
- Program execution

are included in the project.

---

# 👩‍💻 Contribution Report

This project was developed individually by Momina Raheel.

Contributions include:
- Project structure design
- OOP implementation
- Billing system
- File handling
- Exception handling
- GitHub repository management
- Testing and debugging

---

# ✅ Conclusion

The Smart Cafe Ordering System successfully demonstrates the practical implementation of Software Construction and Development concepts using C++.

The project combines:
- Object-Oriented Programming
- File Handling
- Exception Handling
- Modular Design
- Git Version Control

to create a structured and maintainable cafe management system.

---
=======
# Smart Cafe Ordering System
Project developed individually by Momina Raheel.

Contributions:
- Designed project structure
- Implemented OOP classes
- Added billing system
- Implemented file handling
- Added exception handling
- Managed GitHub repository

## Features
- Menu Management
- Order System
- Billing
- File Handling
- Search & Filter
- Exception Handling
- Inheritance
- Login System

## Technologies
- C++
- OOP
- File Handling
- STL Vector

## Compilation

g++ -std=c++17 -Wall -O2 src/*.cpp -o SmartCafe

## Execution
.\SmartCafe.exe
SmartCafe/
│
├── include/
│   ├── MenuItem.h
│   ├── Order.h
│   ├── Customer.h
│   ├── Staff.h
│   └── Person.h
│
├── src/
│   ├── MenuItem.cpp
│   ├── Order.cpp
│   ├── Customer.cpp
│   ├── Staff.cpp
│   ├── Person.cpp
│   └── main.cpp
│
├── data/
│   ├── menu.txt
│   └── orders.txt
│
├── build/
├── dist/
│
├── README.md
├── .gitignore
└── SmartCafe.exe

