## 1. Singleton Design Pattern
- class whose only one instance can be created
- multiple object cannot be created
- always returns the first object

`` What happen when a pointer to the class is made ``
- Class is stored in heap memory
- pointer is stored in stack memory
- the constructor is called (if defined, else default constructor created by c++)
- This is generally not thread safe, can be made thread safe using locks

### What we did to achieve this
- Create a private Constructor
- Now we cannot create the object for that class,
- to make a pointer, create a static method that points a variable to the constructor
- the variable should be of static type (allows it to be called without creating the object for that class) 

### Use case
- Logging System
- Database Connection
- Configuration Manager

# Q1. Logger Implementation

**Difficulty:** Beginner  
**Design Pattern:** Singleton  
**Language:** C++

## Problem Statement

Design a `Logger` class using the **Singleton Design Pattern**.

The application should have only one Logger instance throughout its execution. Regardless of how many times the application requests a Logger object, it must always receive the same instance.

The Logger will be responsible for printing application log messages.

## Requirements

Implement a `Logger` class with the following features:

1. **Private Constructor:** Prevent direct object creation from outside the class.
2. **Static Instance Access:** Provide a static `getInstance()` method that returns the Logger instance.
3. **Log Method:** Implement `log(string message)` to print the supplied message.
4. **Single Instance:** Every call to `getInstance()` must return the same object.
5. **Copy Prevention:** Prevent copying and assignment of Logger objects.
6. **Thread Safety:** Ensure that multiple threads accessing `getInstance()` do not create multiple instances.  

## Expected Usage

```cpp
int main() {
    Logger& logger1 = Logger::getInstance();
    Logger& logger2 = Logger::getInstance();

    logger1.log("Application started");
    logger2.log("User logged in");

    cout << (&logger1 == &logger2);
}
```

## Expected Output

```text
Application started
User logged in
1
```

## Constraints

- Do not allow object creation using `Logger obj;`.
- Do not use a public constructor.
- Do not create multiple Logger instances.
- Use C++11 or later.

## Hints

- Explore private constructors.
- Understand static local variables.
- Learn about deleted copy constructors and assignment operators.
- C++11 guarantees thread-safe initialization of local static variables.

## Interview Questions

1. What is the Singleton Design Pattern?
2. Why should the constructor be private?
3. Why do we need a static `getInstance()` method?
4. Why should the copy constructor be deleted?
5. What is the difference between eager and lazy initialization?
6. Is a static local variable thread-safe in C++11?
7. What are the disadvantages of using Singleton?
8. Can Singleton violate the Single Responsibility Principle?
9. How would you test a Singleton class?

## Bonus Challenge

Extend the Logger class to support:

- Different log levels: INFO, WARNING, ERROR.
- Writing logs to a file instead of just printing to the console.
- Adding timestamps to log messages.

**Goal:** Implement the basic Logger first, then attempt the bonus features without changing the Singleton structure.