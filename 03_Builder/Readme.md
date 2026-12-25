## Builder Design Pattern
`Prev Issue:` 
- Constructor Overloading/Telescoping: creating several constructor for diff scenarios
- Mutable classes because of getter/setter
- Inconsistent State problem
- Validation issue

`What Builder Does`
- Client wants an Object of Target, Builder acts as middlemen and provides the Object ensuring no prev issue are there in the Object
 
`Types`
- Normal Builder
- Builder with Director
- Step Builder

### Buidler with Director
- Create some preexisting required methods that the user generally wants
- Some pre-existing templates generally used by clients

### Step Builder
`Prev issue`
- Order of method chaining was not specified in prev things

`What this provides`
- Create object step by step {using separate class for each required field which returns the object of next req field}
- if Req (optional) {using optional class}
- Uses multiple Inheritence
- restricts the flow of creation

![alt text](image.png)

## Q1. Builder Pattern – Computer Configuration System

**Difficulty:** Beginner–Intermediate  
**Design Pattern:** Builder  
**Language:** C++

## 1. Problem Statement

Design a Computer Configuration System using the **Builder Design Pattern**.

A computer consists of multiple components, such as:
- CPU
- RAM
- Storage
- Graphics Card
- Operating System

Different users may want different computer configurations.

For example:
- A Basic Computer may have 8GB RAM, 256GB SSD and integrated graphics.
- A Gaming Computer may have 32GB RAM, 1TB SSD and a dedicated graphics card.
- A Developer Computer may have 16GB RAM, 512GB SSD and Linux.

Your task is to design a flexible system that allows users to construct different computer configurations without creating multiple constructors with different combinations of parameters.

## 2. Requirements

### A. Computer Class

Create a `Computer` class with the following attributes:

| Attribute | Type |
|---|---|
| CPU | string |
| RAM | int |
| Storage | string |
| GPU | string |
| Operating System | string |

It should have a `showConfiguration()` method that displays all computer specifications.

### B. Builder Interface

Create an abstract `ComputerBuilder` class.

It should provide the following methods:

- `setCPU(string cpu)`
- `setRAM(int ram)`
- `setStorage(string storage)`
- `setGPU(string gpu)`
- `setOS(string os)`
- `build()` – Returns the final Computer object.

### C. Concrete Builders

Implement at least three concrete builders:

**1. BasicComputerBuilder**
- CPU: Intel i3
- RAM: 8GB
- Storage: 256GB SSD
- GPU: Integrated Graphics
- OS: Windows

**2. GamingComputerBuilder**
- CPU: Intel i9
- RAM: 32GB
- Storage: 1TB SSD
- GPU: NVIDIA RTX
- OS: Windows

**3. DeveloperComputerBuilder**
- CPU: AMD Ryzen 7
- RAM: 16GB
- Storage: 512GB SSD
- GPU: Integrated Graphics
- OS: Linux

### D. Client

The client should be able to select a builder and obtain the final computer configuration.

The client should not need to know the internal construction details of the Computer class.

## 3. Expected Usage

Your implementation should support usage similar to:

```cpp
int main() {
    BasicComputerBuilder basicBuilder;
    GamingComputerBuilder gamingBuilder;
    DeveloperComputerBuilder devBuilder;

    Computer basicPC = basicBuilder.build();
    Computer gamingPC = gamingBuilder.build();
    Computer devPC = devBuilder.build();

    basicPC.showConfiguration();
    gamingPC.showConfiguration();
    devPC.showConfiguration();

    return 0;
}
```

## 4. Expected Output

```text
----- Computer Configuration -----
CPU: Intel i3
RAM: 8GB
Storage: 256GB SSD
GPU: Integrated Graphics
OS: Windows

----- Computer Configuration -----
CPU: Intel i9
RAM: 32GB
Storage: 1TB SSD
GPU: NVIDIA RTX
OS: Windows

----- Computer Configuration -----
CPU: AMD Ryzen 7
RAM: 16GB
Storage: 512GB SSD
GPU: Integrated Graphics
OS: Linux
```

## 5. Bonus Challenge 1 – Builder with Director

Introduce a `ComputerDirector` class.

It should have methods such as:
- `buildBasicComputer()`
- `buildGamingComputer()`
- `buildDeveloperComputer()`

The Director should coordinate the construction process using the selected builder.

The client should be able to request a predefined configuration through the Director.

## 6. Bonus Challenge 2 – Step Builder

Implement a Step Builder version where the construction process follows a particular sequence:

1. Select CPU.
2. Select RAM.
3. Select Storage.
4. Select GPU.
5. Select Operating System.
6. Build the Computer.

**Constraint:** The user should not be able to call `build()` before completing all required steps.

## 7. Interview Questions

1. What problem does the Builder Pattern solve?
2. How is Builder different from Factory?
3. Why do we separate the construction process from the final object?
4. What is the responsibility of the Director?
5. Is using a Director mandatory in Builder Pattern?
6. What is the difference between Normal Builder and Step Builder?
7. How does Builder help avoid telescoping constructors?
8. When should you avoid using Builder Pattern?

## 8. Implementation Goals

- Implement the Normal Builder first.
- Implement Builder with Director.
- Implement Step Builder.
- Use encapsulation and abstraction.
- Avoid exposing internal object construction details to the client.

**Final Goal:** Understand how the same Computer object can be constructed in multiple ways while keeping its construction process flexible and readable.