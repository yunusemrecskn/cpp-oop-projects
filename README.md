<div align="center">

# ➕ C++ Object-Oriented Programming Projects

**C++ OOP coursework: complex-number vector & matrix library with operator overloading, plus OOP concept exercises.**

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white) ![OOP with C++](https://img.shields.io/badge/OOP%20with%20C%2B%2B-8250df?style=for-the-badge) ![2023](https://img.shields.io/badge/2023-2ea44f?style=for-the-badge)

</div>

---

## 📖 Overview

Coursework from the C++ object-oriented programming course.

## ✨ Features

- `project2` — complex numbers, vectors and matrices with overloaded operators and linear-algebra operations (report: `RAPOR2.pdf`)
- `complex-numbers` — CMake version of the complex / imaginary classes
- `oop-concepts` — abstraction, friend classes, polymorphism
- `final-exam-prep` — copy constructors, operator overloading, inheritance, static members

## 🚀 Getting Started

```bash
# oop-concepts and final-exam-prep files compile one by one, e.g.
g++ -std=c++17 oop-concepts/Polymorphism.cpp -o demo && ./demo
# note: project2/Project2.cpp is kept exactly as submitted and does not compile with a modern g++ yet
# (missing setter in Imaginary, Matrix operator overloads); final-exam-prep/overLR.cpp fails on purpose
```

## 📁 Project Structure

```text
cpp-oop-projects/
├── complex-numbers/
│   ├── CMakeLists.txt
│   ├── Complex.cpp
│   ├── Imaginary.cpp
│   └── main.cpp
├── final-exam-prep/
│   ├── CopyConstructorOpOverload.cpp
│   ├── FriendClasses.cpp
│   ├── Insan.cpp
│   ├── overLR.cpp
│   ├── PrivateInheritence.cpp
│   ├── Referances.cpp
│   ├── StaticKeyword.cpp
│   ├── Testo.cpp
│   └── topics.txt
├── oop-concepts/
│   ├── Abstraction.cpp
│   ├── FriendClass.cpp
│   └── Polymorphism.cpp
└── project2/
    ├── main.cpp
    ├── Project2.cpp
    └── RAPOR2.pdf
```

## 🎓 Context

Object-Oriented Programming (C++), Fatih Sultan Mehmet Vakıf University, 2023.

---

<div align="center">

Made by **[Yunus Emre Coşkun](https://github.com/yunusemrecskn)** · Computer Engineering @ Fatih Sultan Mehmet Vakıf University

</div>
