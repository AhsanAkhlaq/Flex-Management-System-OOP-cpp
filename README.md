# Flex Management System

The **Flex Management System** is a console-based student management application developed in **C++**. It uses **Object-Oriented Programming (OOP)** principles to model different user roles and their respective functionalities. The system's data is stored in text files, allowing for **data persistence** even after the program closes.

---

## Features

The system is designed to handle the core operations of a university management system, with distinct features for three user roles: **Admin**, **Student**, and **Teacher**.

### Authentication

A key feature of the system is the **secure login authentication**. The program validates a user's credentials (username and password) against data stored in files. Upon successful login, the system identifies the user's role to grant access to the correct module.

-   **Credential Verification**: The program reads user data from a file-based database. It checks the entered username and password against the stored records.
-   **Role-Based Access**: The system determines if the logged-in user is an **Admin**, **Student**, or **Teacher** and directs them to their respective module, ensuring they can only access features relevant to their role.

---

### Admin Module

The Admin has comprehensive control over the system's data and user base.

-   **User Management**: Admins can **add** and **remove** both students and teachers.
-   **Course Management**: They can **add** new courses to the system's database.
-   **Information Access**: Admins have the ability to **view personal information** for all students and teachers, as well as the **master timetable**.

---

### Student Module

The Student module is focused on personal academic management and progress tracking.

-   **Course & Schedule Management**: Students can **register for courses** and view their **personal timetable**.
-   **Progress Tracking**: They can check their **attendance records** and view their **grades** for quizzes, assignments, and exams.

---

### Teacher Module

The Teacher module provides tools for managing student academic performance.

-   **Attendance Management**: Teachers can **mark attendance** for their classes.
-   **Grade Management**: They can **add**, **delete**, and **update** student marks for various assessments.
-   **Student Information**: Teachers can view the **personal and academic data** of their students.
