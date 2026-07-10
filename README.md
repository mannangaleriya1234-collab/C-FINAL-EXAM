# C++ Final Exam 

This repo has my C++ final exam programs. Each question is a separate `.cpp` file covering a different OOP concept.

## Questions

**final-1.cpp — Laptop Class**
A simple class to store and display laptop details (name, price, processor) using a constructor.

**final-2.cpp — Bank Account**
A `BankAccount` class with `credit()` and `debit()` functions, and a check for insufficient balance while debiting.

**final-3.cpp — Shapes (Circle & Rectangle)**
`Circle` and `Rectangle` classes inherit from a `Shape` base class. Each one calculates and displays its own area.

**final-4.cpp — Shapes with Polymorphism**
Same idea as final-3, but this time using `virtual` functions and a base class pointer array (`Shape *shapes[]`) to call `displayDetails()` on both Circle and Rectangle at runtime.

**final-5.cpp — Vehicles (Abstract Class)**
An abstract class `Vehicle` with pure virtual functions `startEngine()` and `drive()`. `Car` and `Bike` implement these, and a `Vehicle *v[]` array is used to call them for both.

## Concepts covered

- Classes, Objects, Constructors
- Encapsulation (private members, getters/setters)
- Inheritance
- Runtime Polymorphism using `virtual` functions
- Abstract classes and pure virtual functions

## Files in this repo

```
final-exam-c++/
├── final-1.cpp
├── final-2.cpp
├── final-3.cpp
├── final-4.cpp
├── final-5.cpp
├── a.exe
├── OUTPUT-1.png
├── OUTPUT-2.png
├── OUTPUT-3.png
├── OUTPUT-4.png
└── OUTPUT-5.png
```

## How to run

1. Make sure you have a C++ compiler installed (g++ works fine).
2. Open terminal in the `final-exam-c++` folder.
3. Compile whichever question you want to run, for example:
   ```
   g++ final-1.cpp -o output
   ```
4. Run it:
   ```
   ./output
   ```

## Sample Output

Check `OUTPUT-1.png` to `OUTPUT-5.png` in this repo — each one matches the numbered `.cpp` file.
