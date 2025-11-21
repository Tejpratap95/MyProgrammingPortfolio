#Simple Calculator (C++)

A lightweight command-line calculator written in C++.
Supports basic arithmetic operations and can be used as a learning/demo project for beginners.

Features

-Addition, subtraction, multiplication, division

-Integer and floating-point support

-Simple menu-driven CLI interface

-Input validation for division by zero and invalid operators

Prerequisites

A C++ compiler (GCC / Clang / MSVC)

C++11 or newer

Files

calculator.cpp — main source code for the calculator

README.md — this file

Installation & Build
Using g++ (Linux / macOS / Windows with MinGW)
g++ -std=c++11 -O2 -o calculator calculator.cpp
Using MSVC (Developer Command Prompt)
cl /EHsc /std:c++11 calculator.cpp /Fe:calculator.exe
