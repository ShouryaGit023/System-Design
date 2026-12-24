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
