# 📦 Courier Delivery Scheduling System

## 1. Introduction

The **Courier Delivery Scheduling System** is a menu-driven application developed using the C programming language. It is designed to manage courier records and organize package deliveries according to their priority.

The system maintains customer details, receiver information, delivery addresses, package types, and delivery status.

It uses important Data Structures concepts such as **Linked Lists, Queues, Priority Queues, Structures, and Dynamic Memory Allocation** to manage courier operations efficiently.

## 2. Features

- **Add New Courier:** Register a new courier with customer details, receiver name, address, and package type.
- **Display All Couriers:** View complete courier records.
- **Schedule Deliveries:** Arrange packages according to their delivery priority.
- **Deliver Next Package:** Process the next package based on priority.
- **Search Courier:** Find courier details using a unique Courier ID.
- **Pending Deliveries:** Display all packages waiting for delivery.
- **Delivery History:** View successfully delivered packages.
- **Delete Courier:** Remove eligible courier records from the system.

## 3. Priority Management

The system supports three types of courier packages:

| Package Type | Priority | Description |
|---|---|---|
| Express | 1 | High Priority |
| Urgent | 2 | Medium Priority |
| Normal | 3 | Low Priority |

Express and Urgent packages are managed using a Priority Queue.

Normal packages are managed using a standard Queue.

Packages with equal priority are processed according to their insertion order.

## 4. Data Structures Used

| Data Structure | Purpose |
|---|---|
| Structure | Stores courier and package information. |
| Linked List | Maintains all courier records dynamically. |
| Queue | Manages normal delivery packages. |
| Priority Queue | Manages Express and Urgent deliveries. |
| Array | Stores priority queue records. |
| Pointers | Connect linked list nodes. |

## 5. C Concepts Used

- Structures (`struct`)
- Functions
- Pointers
- Linked Lists
- Queue Operations
- Priority Queue
- Arrays
- String Handling
- Dynamic Memory Allocation (`malloc`)
- Memory Deallocation (`free`)
- Conditional Statements
- Loops
- Switch Case

## 6. Technologies Used

- **Programming Language:** C
- **IDE:** Visual Studio Code
- **Concepts:** Data Structures and Algorithms

## 7. Initial Sample Data

The program contains five predefined courier records:

| Courier ID | Customer Name | Package Type | Status |
|---|---|---|---|
| 1001 | Aarav Sharma | Normal | Pending |
| 1002 | Priya Verma | Express | Pending |
| 1003 | Arjun Patel | Urgent | Pending |
| 1004 | Meera Nair | Normal | Delivered |
| 1005 | Rohan Das | Express | Pending |

New courier IDs are generated automatically.


## 8. Project Objective

The main objective of this project is to understand the practical implementation of Data Structures in real-world applications.

It demonstrates how Linked Lists, Queues, and Priority Queues can work together to manage courier records and organize delivery operations based on priority.

## 9. Conclusion

The Courier Delivery Scheduling System provides a basic solution for managing courier information and scheduling deliveries.

This project helped in understanding the practical implementation of Data Structures and their importance in developing efficient management systems.

---
**Author:** Anmol Sharma
**Project Type:** Data Structures Mini Project  
**Language:** C  
**Domain:** Courier and Delivery Management
