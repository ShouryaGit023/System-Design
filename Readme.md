# Design Patterns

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

