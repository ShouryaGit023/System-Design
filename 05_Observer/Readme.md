## Observer Pattern
- Whenever an observable state is changed, it inform the observer through some method
- Observable-> Pure abstract (interface)
- Observer--> Pure abstract (interface)

`Defination:` Defines a one-to-many relationship b/w objects so that when one object changes state, all of its dependent ones are notified and updated automatically.

`Breaks Single Responsibility Principle`

`Use case`
- Notification Service System (yt, fb, insta)
- Any Event Handling Task (Event Listener)
