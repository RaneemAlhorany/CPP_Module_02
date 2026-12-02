# CPP Module 02 (C02)

> **42 School - C++ Module 02**
>
> This repository contains my solutions and notes for **CPP Module 02** from the 42 Common Core.
> The main goal of this module is to understand how user-defined types behave like built-in types by implementing canonical class behavior, operator overloading, fixed-point arithmetic, and applying these concepts to solve real-world problems.

---

# 📚 Module Overview

Unlike C01, which focused on memory management and object lifetime, **C02 focuses on designing complete C++ classes that correctly support copying, assignment, and operator overloading**.

Throughout this module, I learned:

* Orthodox Canonical Form
* Constructors
* Copy Constructors
* Copy Assignment Operators
* Destructors
* Fixed-point numbers
* Integer and floating-point conversions
* Operator Overloading
* Comparison operators
* Arithmetic operators
* Increment & Decrement operators
* Static member functions
* Const correctness
* Code reusability
* Computational geometry
* Barycentric coordinates
* Geometric algorithms

The objective is not only to implement classes, but also to make them behave naturally and safely, just like the built-in C++ types, while applying them to solve mathematical and geometric problems.

---

# 📘 The Book: C02

All my notes for this module are collected in one bilingual book (Arabic + English). It builds a complete `Fixed` class chapter by chapter and explains every new concept from scratch, with working examples, summaries and exercises with answers.

**[Open the book (rendered)](https://htmlpreview.github.io/?https://github.com/RaneemAlhorany/CPP_Module_02/blob/main/C02.html)** · [Source file: `C02.html`](./C02.html)

> Tip: download `C02.html` and open it in any browser to read it offline.

| | |
|---|---|
| Chapters | 8 + glossary + quick reference |
| Code examples | 41, all compiled with `-Wall -Wextra -Werror -std=c++98` |
| Exercises | 8, with answers |
| Languages | Arabic, English, or both (toggle at the top) |

**What's inside:**

1. **Copying objects:** copy constructor, copy assignment, self-assignment, shallow vs deep copy, the Orthodox Canonical Form, operator overloading and `operator<<`
2. **Fixed-point numbers:** raw value, bit shifting, `static const`, `roundf`, `static_cast`, `toFloat()` and `toInt()`
3. **The operators of Fixed:** comparison, arithmetic (and why `*` and `/` need a scaling fix), prefix vs postfix `++` / `--`, static `min()` / `max()`
4. **Final project:** a complete `Fixed` class that prints the official ex02 output

> **Level 3 of the series.** Concepts already covered in earlier levels are not repeated; each chapter points back to them.
> Level 1, **C00**: [CPP_Module_00](https://github.com/RaneemAlhorany/CPP_Module_00) · [open it](https://htmlpreview.github.io/?https://github.com/RaneemAlhorany/CPP_Module_00/blob/main/C00.html)
> Level 2, **C01**: [CPP_Module_01](https://github.com/RaneemAlhorany/CPP_Module_01) · [open it](https://htmlpreview.github.io/?https://github.com/RaneemAlhorany/CPP_Module_01/blob/main/C01.html)

---

# 🗂 Project Structure

```
CPP_Module_02/
│
├── c02/
│   ├── ex00/          # My First Canonical Class
│   ├── ex01/          # Towards a Useful Fixed Class
│   ├── ex02/          # Fixed Point Arithmetic
│   ├── ex03/          # BSP (bonus)
│   └── main/
│
├── c02 summary/       # my concept notes (.c files)
├── C02.html           # the book built from these notes
└── README.md
```

---

# 🗂 Exercises

## ex00 — My First Canonical Class

### Concepts

* Orthodox Canonical Form
* Default Constructor
* Copy Constructor
* Copy Assignment Operator
* Destructor
* Fixed-point representation

### What I learned

* Understanding the four canonical functions.
* Representing numbers using fixed-point notation.
* Copying objects correctly.
* Maintaining encapsulation using private members.

---

## ex01 — Towards a Useful Fixed Class

### Concepts

* Integer conversion
* Floating-point conversion
* toInt()
* toFloat()
* Constructors with parameters
* Stream insertion operator (`<<`)

### What I learned

* Converting between integers, floats, and fixed-point values.
* Implementing meaningful constructors.
* Displaying objects naturally using operator overloading.
* Understanding precision in fixed-point arithmetic.

---

## ex02 — Fixed Point Arithmetic

### Concepts

* Arithmetic operator overloading
* Comparison operator overloading
* Increment operators
* Decrement operators
* Static member functions
* Operator precedence

### What I learned

* Making custom classes behave like primitive types.
* Overloading comparison operators.
* Implementing arithmetic operations.
* Understanding prefix vs postfix increment/decrement.
* Writing reusable helper functions using static methods.
* Designing intuitive interfaces for user-defined types.

---

## Bonus — BSP (Binary Space Partition)

### Concepts

* Barycentric coordinates
* Point-in-triangle algorithm
* Computational geometry
* Const references
* Reusing existing classes
* Floating-point precision

### What I learned

* Applying mathematical concepts to solve geometric problems.
* Determining whether a point lies inside a triangle.
* Reusing the `Fixed` class to build higher-level abstractions.
* Passing objects efficiently using `const` references.
* Understanding the importance of numerical precision.
* Implementing clean and reusable geometric algorithms.

---

# 🧠 Important Concepts Covered

## Canonical Class Form

* Default Constructor
* Copy Constructor
* Copy Assignment Operator
* Destructor

---

## Fixed-Point Numbers

* Raw bits
* Fractional bits
* Integer conversion
* Float conversion
* Precision

---

## Operator Overloading

* Stream insertion (`<<`)
* Assignment (`=`)
* Equality (`==`)
* Inequality (`!=`)
* Less than (`<`)
* Greater than (`>`)
* Less than or equal (`<=`)
* Greater than or equal (`>=`)
* Addition (`+`)
* Subtraction (`-`)
* Multiplication (`*`)
* Division (`/`)
* Prefix increment (`++x`)
* Postfix increment (`x++`)
* Prefix decrement (`--x`)
* Postfix decrement (`x--`)

---

## Static Members

* Static member functions
* Utility functions
* `min()`
* `max()`

---

## Computational Geometry

* Triangle representation
* Point-in-triangle algorithm
* Barycentric coordinates
* Floating-point precision
* Geometric reasoning

---

## Object-Oriented Programming

* Classes
* Objects
* Encapsulation
* Const correctness
* Member functions
* Reusability

---

# 💡 Biggest Lessons

This module taught me that a class should behave as naturally as the built-in types provided by C++.

Some of the most valuable lessons were:

* Every class should define clear copy behavior.
* Canonical classes prevent unexpected object copying issues.
* Operator overloading improves readability and usability.
* Fixed-point numbers provide deterministic precision compared to floating-point values.
* Const correctness makes code safer and easier to maintain.
* Good class design is about predictable behavior as much as functionality.
* Existing classes should be reusable to solve more advanced problems instead of rewriting code.
* Mathematical algorithms can be implemented cleanly using object-oriented design.

---

# 🛠 Skills Improved

* Object-Oriented Programming
* Canonical Class Design
* Operator Overloading
* Fixed-Point Arithmetic
* Computational Geometry
* Algorithm Design
* Mathematical Problem Solving
* Code Reusability
* Const Correctness
* Class Design
* Debugging Object Behavior

---

# 📖 Compilation

```bash
make
```

or

```bash
c++ -Wall -Wextra -Werror -std=c++98 *.cpp -o program
```

---

# 🚀 Run

Example:

```bash
./program
```

Each exercise contains its own test cases demonstrating the implemented functionality.

The bonus exercise (`BSP`) can also be tested using the provided `main.cpp` or your own custom test cases.

---

# 🎯 Learning Outcome

After completing **CPP Module 02**, I gained a solid understanding of how to design complete C++ classes that correctly support copying, assignment, and operator overloading.

This module established the foundation for implementing custom data types that integrate naturally with the C++ language. It also demonstrated how those classes can be reused to solve practical computational geometry problems without sacrificing clean design.

Completing the bonus exercise reinforced the importance of abstraction, code reuse, and mathematical reasoning, preparing me for more advanced topics such as inheritance, polymorphism, abstract classes, and resource management.

---

> **42 School — Common Core**
>
> *"A well-designed class should feel no different from a built-in type, while remaining reusable enough to solve increasingly complex problems."*
