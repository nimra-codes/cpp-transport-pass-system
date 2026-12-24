# University Transport Pass System 🚍

A C++ project developed as part of a university assignment to demonstrate Object-Oriented Programming (OOP) concepts.

## Project Overview

This system generates separate monthly transport bills for students and staff members using different discount rates.

- **Student Pass:** 50% discount
- **Staff Pass:** 20% discount

## OOP Concepts Demonstrated

- Abstract Classes
- Inheritance
- Encapsulation and Access Control
- Function Overriding
- Runtime Polymorphism
- Pure Virtual Functions
- Virtual Destructor
- Constructor Initialization Lists

## Sample Output

| Pass Type | Base Fare | Discount | Payable Fare |
|---|---:|---:|---:|
| Student | Rs. 3,000 | 50% | Rs. 1,500 |
| Staff | Rs. 3,000 | 20% | Rs. 2,400 |

## Technologies Used

- C++
- Object-Oriented Programming

## How to Run

1. Clone this repository.
2. Compile the source file using a C++ compiler.
3. Run the executable.

```bash
g++ TransportPass.cpp -o transport
./transport
```

## Learning Objective

To understand how abstract base classes, inheritance, and runtime polymorphism work together in a practical C++ application.
