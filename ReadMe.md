# Qt Calculator
A simple calculator application built with Qt, supporting basic floating point arithmetic operations.

## Features
* Graphical user interface using Qt Widgets
* Supports addition (+) and subtraction (-)
* Numeric buttons (0-9)
* Displays current expression and solution
## Getting Started
Prerequisites

* Qt 5 or Qt 6 (with Widgets module)
* CMake (>= 3.5)
* C++17 compatible compiler

Build Instructions
 1.Clone or download this repository.
 2.Open a terminal in the project directory.
 3.Run the following commands:

```bash
mkdir build
cd build
cmake ..
cmake --build
```

4.Run the generated executable (e.g., calc.exe).

Using Qt Creator
* Open the project folder in Qt Creator.
* Configure the kit and build/run as usual.

## Project Structure
* main.cpp - Application entry point
* mainwindow.h/cpp - Main window and logic
* mainwindow.ui - UI layout (Qt Designer)
* CMakeLists.txt - Build configuration

## UI Overview
* Number buttons: 0-9
* Operand buttons: +, -, =
* Expression label: Shows the current input
* Solution label: Shows the result

## License
This project is open source and available under the MIT License.