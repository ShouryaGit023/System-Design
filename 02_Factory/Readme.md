## 2. Factory Pattern
- Provide a interface for creating objects w/o exposing the creation logic to the client
- rather than using new, we delagate object creation in factory class

### How this is implemented
- One abstract class, several Concrete class
- One factory class  relationship( has a) with abstract class

### Simple Factory
- A factory class that decides which concrete class to instantiate
- UML diagram
```mermaid
classDiagram
    class Burger {
        <<abstract>>
        +prepare()*
        +~Burger()
    }

    class BasicBurger {
        +prepare()
    }

    class StandardBurger {
        +prepare()
    }

    class PremiumBurger {
        +prepare()
    }

    class BurgerFactory {
        +createBurger(string type) Burger*
    }

    Burger <|-- BasicBurger
    Burger <|-- StandardBurger
    Burger <|-- PremiumBurger

    BurgerFactory ..> Burger : creates
    BurgerFactory ..> BasicBurger : creates
    BurgerFactory ..> StandardBurger : creates
    BurgerFactory ..> PremiumBurger : creates
```


## Factory Method
- A factory class is also virtual 
- Defines an interface for creating objects but allows subclass to decide which class to instantiate
- UML diagram

```mermaid
classDiagram
    class Burger {
        <<abstract>>
        +prepare()*
        +~Burger()
    }

    class BasicBurger {
        +prepare()
    }
    class StandardBurger {
        +prepare()
    }
    class PremiumBurger {
        +prepare()
    }

    class BasicWheatBurger {
        +prepare()
    }
    class StandardWheatBurger {
        +prepare()
    }
    class PremiumWheatBurger {
        +prepare()
    }

    class BurgerFactor {
        <<abstract>>
        +createBurger(string) Burger*
    }

    class SBurger {
        +createBurger(string) Burger*
    }

    class WBurger {
        +createBurger(string) Burger*
    }

    Burger <|-- BasicBurger
    Burger <|-- StandardBurger
    Burger <|-- PremiumBurger
    Burger <|-- BasicWheatBurger
    Burger <|-- StandardWheatBurger
    Burger <|-- PremiumWheatBurger

    BurgerFactor <|-- SBurger
    BurgerFactor <|-- WBurger

    SBurger ..> BasicBurger : creates
    SBurger ..> StandardBurger : creates
    SBurger ..> PremiumBurger : creates

    WBurger ..> BasicWheatBurger : creates
    WBurger ..> StandardWheatBurger : creates
    WBurger ..> PremiumWheatBurger : creates

    BurgerFactor ..> Burger : returns
```


## Abstract Factory Method
- Provide an interface for creating families of related object w/o specifying there concrete class
- UML
```mermaid
classDiagram
    class MealFactory {
        <<abstract>>
        +createBurger() Burger*
        +createGarlicBread() GarlicBread*
    }

    class SinghBurger
    class KingBurger

    class Burger {
        <<abstract>>
        +prepare()
    }

    class GarlicBread {
        <<abstract>>
        +prepare()
    }

    class RegularBurger
    class WheatBurger
    class RegularGarlicBread
    class WheatGarlicBread

    MealFactory <|-- SinghBurger
    MealFactory <|-- KingBurger

    Burger <|-- RegularBurger
    Burger <|-- WheatBurger

    GarlicBread <|-- RegularGarlicBread
    GarlicBread <|-- WheatGarlicBread

    SinghBurger ..> RegularBurger : creates
    SinghBurger ..> RegularGarlicBread : creates

    KingBurger ..> WheatBurger : creates
    KingBurger ..> WheatGarlicBread : creates
```

## Uses
- Notification System( sms, email, push)
- Separation of Object Creation Logic



# Q1. Notification System

**Difficulty:** Beginner–Intermediate  
**Design Pattern:** Factory  
**Language:** C++

## 1. Problem Statement

Design a Notification System using the **Factory Design Pattern**.

The application should support multiple notification types, such as:

1. Email Notification
2. SMS Notification
3. Push Notification

The client should not be responsible for creating concrete notification objects.

Instead, a `NotificationFactory` should handle object creation based on the notification type provided.

## 2. Requirements

### A. Notification (Abstract Base Class)

- Create an abstract class named `Notification`.
- Declare a pure virtual function:

```cpp
virtual void send(string message) = 0;
```

- Add a virtual destructor.

### B. Concrete Notification Classes

Implement three classes inheriting from `Notification`:

**EmailNotification**
- Implement `send()`.
- Print: `Sending Email: [message]`

**SMSNotification**
- Implement `send()`.
- Print: `Sending SMS: [message]`

**PushNotification**
- Implement `send()`.
- Print: `Sending Push Notification: [message]`

### C. NotificationFactory

Create a `NotificationFactory` class.

It should have a static method:

```cpp
static Notification* create(string type);
```

The method should:

- Return an `EmailNotification` object for `"EMAIL"`.
- Return an `SMSNotification` object for `"SMS"`.
- Return a `PushNotification` object for `"PUSH"`.
- Handle invalid notification types appropriately.

## 3. Expected Usage

```cpp
int main() {

    Notification* n1 = NotificationFactory::create("EMAIL");
    Notification* n2 = NotificationFactory::create("SMS");
    Notification* n3 = NotificationFactory::create("PUSH");

    n1->send("Hello User!");
    n2->send("Your OTP is 1234");
    n3->send("You have a new message");

    delete n1;
    delete n2;
    delete n3;

    return 0;
}
```

## 4. Expected Output

```text
Sending Email: Hello User!
Sending SMS: Your OTP is 1234
Sending Push Notification: You have a new message
```

## 5. UML Class Diagram

```text
              Notification
              <<abstract>>
              + send(message)
                    |
          -----------------------
          |          |          |
       Email        SMS        Push
    Notification Notification Notification


          NotificationFactory
          -------------------
          + create(type)
```

## 6. Constraints

- Use inheritance and runtime polymorphism.
- Use an abstract base class.
- Use pure virtual functions.
- Object creation must be handled by the Factory.
- Client code should not directly instantiate concrete notification classes.
- Handle invalid input.
- Ensure proper memory management.

## 7. Bonus Challenges

Once the basic implementation is complete:

1. Add WhatsApp Notification.
2. Add a new notification type without modifying the client code.
3. Replace raw pointers with `unique_ptr`.
4. Explore the difference between Simple Factory and Factory Method patterns.

## 8. Interview Questions

1. What problem does the Factory Pattern solve?
2. Why do we use an abstract base class?
3. Why is `send()` declared virtual?
4. What is runtime polymorphism?
5. Why should the base class have a virtual destructor?
6. What happens if we add a new notification type?
7. What is the difference between Factory Pattern and Singleton Pattern?
8. What is the difference between Simple Factory and Factory Method?

**Goal:** Implement the basic notification system independently using C++. Focus on understanding why object creation is separated from business logic.