# 🏦 Bank System Simulation (C++)

<p align="center">
  <b>A console-based banking system built with C++ using layered architecture, file-based database, and role-based access control.</b>
</p>

---

## 🚀 Overview

This project is a **Bank System Simulation** developed in **C++**, designed to mimic real-world banking operations in a structured and scalable way.

It follows a clean **multi-tier architecture**:

* **UI Layer** → Handles user interaction (console screens & menus)
* **Core Logic Layer** → Business rules and operations
* **Data Layer (File-based DB)** → Persistent storage using files

The system includes authentication, permission control, and multiple banking features such as client management, transactions, and currency exchange.

---

## ✨ Features

### 🔐 Authentication System

* Login system with **3 attempts limit**
* System locks after consecutive failed logins
* Tracks the **current logged-in user**

### 👥 User & Permission Management

* Role-based access control
* Each user has specific permissions
* Restricted access to system features based on roles

### 🧾 Client Management

* Show client list
* Add new client
* Delete client
* Update client information
* Find client

### 💸 Transactions System

* Deposit
* Withdraw
* Transfer between clients
* View total balances
* Transaction history (Transfer Register)

### 🌍 Currency Exchange

* Separate module for currency operations
* Exchange-related functionalities

### 🛠️ System Utilities

* Clean console UI
* Structured menus
* Screen navigation system

---

## 🧠 Architecture

The project follows a **layered architecture**:

```
Presentation Layer (UI)
        ↓
Business Logic Layer (Core)
        ↓
Data Access Layer (Files)
```

### 📂 Project Structure (Example)

```
/Project
│── /Headers (.h)
│── /Sources (.cpp)
│── /Data (Files as database)
│── main.cpp
```

---

## 🧱 Technologies Used

* **C++ (OOP)**
* File Handling (as DBMS)
* Console-based UI
* Modular Design with `.h` and `.cpp` separation

---

## 🖥️ Sample Screens

* Main Menu
* Transactions Screen
* Manage Users Screen
* Login System
* Currency Exchange Screen

---

## ⚙️ How It Works

1. User logs into the system
2. System validates credentials
3. Permissions are checked before accessing any feature
4. User navigates through menus
5. Operations are performed and saved into files

---

## 🔒 Security Design

* Limited login attempts
* Encryption and Decryption for sensitive data
* Role-based permission system
* Encapsulation of user data
* Controlled access to system features

---

## 📌 Key Concepts Applied

* Object-Oriented Programming (OOP)
* Separation of Concerns
* File-based Database Design
* Enum-based Menu Handling
* Clean Code Practices

---

## 📥 Getting Started

### Compile & Run

```bash
g++ *.cpp -o BankSystem
./BankSystem
```

---

## 🤝 Contribution

Feel free to fork, improve, and submit pull requests.

---

## 📄 License

This project is open-source and available under the MIT License.

---

## 👨‍💻 Author

Developed by **Yasser Mouhamed**

---

<p align="center">
  ⭐ If you like this project, give it a star on GitHub!
</p>
