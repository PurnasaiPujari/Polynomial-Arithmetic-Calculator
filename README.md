# Polynomial-Arithmetic-Calculator
A C language mini project that performs arithmetic operations on multiple polynomials using a singly linked list and dynamic memory allocation. It supports polynomial addition, subtraction, multiplication, evaluation for a given value of x, and display of polynomials in simplified mathematical form.
## Features:
- Accepts multiple polynomials as input.
- Performs polynomial addition.
- Performs polynomial subtraction.
- Performs polynomial multiplication.
- Evaluates a polynomial for a given value of x.
- Displays polynomials in simplified mathematical format.
- Combines terms having the same exponent.
- Removes terms whose coefficients become zero.
- Uses dynamic memory allocation.
- Frees allocated memory after use.
## Technologies Used:
- C Programming
- Singly Linked List
- Dynamic Memory Allocation
- Data Structures
- Mathematical Operations
## Project Structure

```text

Polynomial-Arithmetic-Calculator/
│
├── main.c       // Main program and menu
├── poly.c       // Polynomial operations
├── poly.h       // Structure and function declarations
└── README.md    // Project documentation

```
##  Sample Input

```text
Enter number of polynomials: 2

Enter number of terms for polynomial 1: 3
Enter coefficient and exponent: 3 3
Enter coefficient and exponent: 4 2
Enter coefficient and exponent: 5 0

Enter number of terms for polynomial 2: 3
Enter coefficient and exponent: 2 2
Enter coefficient and exponent: 1 1
Enter coefficient and exponent: 2 0
```

##  Sample Polynomials

```text
P1(x) = 3x^3 + 4x^2 + 5
P2(x) = 2x^2 + x + 2
```

###  Addition

```text
P1(x) + P2(x) = 3x^3 + 6x^2 + x + 7
```

###  Subtraction

```text
P1(x) - P2(x) = 3x^3 + 2x^2 - x + 3
```

###  Multiplication

```text
P1(x) * P2(x) = 6x^5 + 11x^4 + 14x^3 + 13x^2 + 5x + 10
```

## Concepts Learned:
- Structures in C
- Pointers
- Singly Linked Lists
- Dynamic Memory Allocation (malloc and free)
- Functions and Modular Programming
- Polynomial Representation
- Data Structure Manipulation
## Future Enhancements:
- Support for polynomial division.
- Support for more mathematical operations.
- Improved input validation.
- User-friendly menu interface.
## Author:
PurnasaiPujari.

