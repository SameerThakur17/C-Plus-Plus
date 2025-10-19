# Inheritance in C++

## What is Inheritance?

In the simplest terms, **inheritance** is a mechanism that allows you to create a new class (the "child" or "derived" class) that is based on an existing class (the "parent" or "base" class). The new child class automatically acquires (inherits) all the non-private members (attributes and methods) of the parent class.

The core idea behind inheritance is the **"is-a" relationship**.

For example:

- A `Car` **is-a** `Vehicle`.
- A `Dog` **is-a**n `Animal`.
- A `Rectangle` **is-a** `Shape`.

This allows you to create a hierarchy of classes, promoting code reuse and establishing a logical structure in your program.

---

## Key Terminology

- **Base Class (or Parent Class):** The existing class from which other classes inherit. (e.g., `Vehicle`)
- **Derived Class (or Child Class):** The new class that inherits properties from the base class. It can also add its own new properties and methods. (e.g., `Car`)

---

## How is Inheritance Implemented in C++?

You use a colon `:` in the class definition to specify the base class.

**Syntax:**

```cpp
class DerivedClassName : access_specifier BaseClassName {
    // members of the derived class
};
```

The `access_specifier` (e.g., `public`, `protected`, or `private`) determines how the inherited members from the base class can be accessed in the derived class.

- **`public` inheritance (most common):** Public members of the base class become public in the derived class. Protected members of the base class become protected in the derived class.
- **`protected` inheritance:** Public and protected members of the base class become protected in the derived class.
- **`private` inheritance:** Public and protected members of the base class become private in the derived class.

**Note:** `private` members of the base class are never directly accessible by the derived class, regardless of the inheritance type.

### Visibility of Inherited Members

This table summarizes how member visibility is affected:

| Base Class Member Access | `public` Inheritance | `protected` Inheritance | `private` Inheritance |
| :----------------------- | :------------------- | :---------------------- | :-------------------- |
| **`public`**             | `public`             | `protected`             | `private`             |
| **`protected`**          | `protected`          | `protected`             | `private`             |
| **`private`**            | _Inaccessible_       | _Inaccessible_          | _Inaccessible_        |

---

## A Concrete Code Example

Let's model the `Vehicle` -> `Car` relationship.

```cpp
#include <iostream>
#include <string>

// 1. Base Class (Parent)
class Vehicle {
protected:
    // protected members are accessible by this class and its derived classes
    std::string brand;
    std::string color;

public:
    Vehicle(std::string b, std::string c) : brand(b), color(c) {
        std::cout << "Vehicle constructor called." << std::endl;
    }

    void startEngine() {
        std::cout << "Engine has started." << std::endl;
    }

    void stopEngine() {
        std::cout << "Engine has stopped." << std::endl;
    }
};

// 2. Derived Class (Child)
// "Car" inherits publicly from "Vehicle"
class Car : public Vehicle {
private:
    int numDoors;

public:
    // The Car constructor calls the Vehicle constructor using an initializer list
    Car(std::string b, std::string c, int doors) : Vehicle(b, c), numDoors(doors) {
        std::cout << "Car constructor called." << std::endl;
    }

    // Car-specific method
    void honkHorn() {
        std::cout << "Beep beep!" << std::endl;
    }

    // Method to display all info, including inherited members
    void displayInfo() {
        // 'brand' and 'color' are accessible here because they are 'protected' in Vehicle
        std::cout << "Brand: " << brand << ", Color: " << color << ", Doors: " << numDoors << std::endl;
    }
};

// Another derived class to show reuse
class Motorcycle : public Vehicle {
public:
    Motorcycle(std::string b, std::string c) : Vehicle(b, c) {
        std::cout << "Motorcycle constructor called." << std::endl;
    }

    void doWheelie() {
        std::cout << "Doing a cool wheelie!" << std::endl;
    }
};


int main() {
    // Create a Car object
    Car myCar("Toyota", "Red", 4);
    myCar.displayInfo();

    // The Car object can use methods from the Vehicle class
    myCar.startEngine();
    // It can also use its own specific methods
    myCar.honkHorn();
    myCar.stopEngine();

    std::cout << "\n-----------------\n" << std::endl;

    // Create a Motorcycle object
    Motorcycle myBike("Harley-Davidson", "Black");
    myBike.startEngine(); // Reusing Vehicle's method
    myBike.doWheelie();   // Using its own method
    myBike.stopEngine();

    return 0;
}
```

**Output:**

```
Vehicle constructor called.
Car constructor called.
Brand: Toyota, Color: Red, Doors: 4
Engine has started.
Beep beep!
Engine has stopped.

-----------------

Vehicle constructor called.
Motorcycle constructor called.
Engine has started.
Doing a cool wheelie!
Engine has stopped.
```

---

## Types of Inheritance in C++

C++ supports several kinds of inheritance:

1.  **Single Inheritance:** A derived class inherits from only one base class. (e.g., `Car` -> `Vehicle`)
2.  **Multiple Inheritance:** A derived class inherits from more than one base class. (e.g., a `FlyingCar` might inherit from both `Car` and `Airplane`)
3.  **Multilevel Inheritance:** A class is derived from a class which is also derived from another class. (e.g., `RacingCar` -> `Car` -> `Vehicle`)
4.  **Hierarchical Inheritance:** Multiple derived classes inherit from a single base class. (Our example with `Car` and `Motorcycle` inheriting from `Vehicle` is hierarchical).
5.  **Hybrid Inheritance:** A combination of two or more of the above types of inheritance.

---

## Advantages of Inheritance

1.  **Code Reusability:** You can write common code once in a base class and reuse it across multiple derived classes.
2.  **Extensibility:** You can easily add new features to an existing class by creating a derived class without modifying the original base class.
3.  **Logical Structure:** It helps to organize code in a logical hierarchy that mirrors real-world relationships, making the program easier to understand and manage.
4.  **Polymorphism:** Inheritance is the foundation for polymorphism, which allows you to treat objects of different derived classes as if they were objects of the base class. This is one of the most powerful features of OOP.
