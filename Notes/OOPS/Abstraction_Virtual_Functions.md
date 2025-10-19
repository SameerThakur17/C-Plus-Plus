# Abstraction, Abstract Classes, and Virtual Functions in C++

## 1. What is Abstraction?

In the simplest terms, **abstraction** is the principle of hiding complex implementation details and showing only the essential, relevant features of an object. It's about focusing on **what** an object does, not **how** it does it.

Think of a real-world example: a car.

- **The Interface (What you see):** To drive a car, you only need to interact with the steering wheel, accelerator, brakes, and gear shifter. This is the simple, essential interface.
- **The Implementation (What is hidden):** You don't need to know about the engine's internal combustion, the fuel injection system, the transmission logic, or the electrical circuits. All that complexity is hidden from you.

This is abstraction. You can use the car effectively without understanding its complex inner workings.

### Abstraction in C++

In C++, abstraction works similarly: you create a simple public interface for your classes that other parts of your code can use. The complex logic is hidden away inside the class implementation.

This is primarily achieved in two ways:

1.  **Access Specifiers (`public`, `private`):** By declaring member variables and complex helper functions as `private`, you hide them from the outside world. The `public` functions provide the simple interface to interact with the object.
2.  **Abstract Classes:** This is a more advanced form of abstraction used to define a "contract" or a "blueprint" that other classes must follow.

---

## 2. What are Abstract Classes?

An **abstract class** is a class that is designed to be a blueprint for other classes. Its main purpose is to be inherited from. You **cannot create an object (an instance) of an abstract class**.

A class becomes abstract if it has at least one **pure virtual function**.

### Key Characteristics:

- **Cannot be Instantiated:** You can't write `Shape myShape;` if `Shape` is an abstract class.
- **Acts as a Base:** It's meant to be a `base` class from which other `derived` classes inherit.
- **Enforces a Contract:** It forces the derived classes to provide implementations for its pure virtual functions. If a derived class doesn't implement all the pure virtual functions, it too becomes an abstract class.

The syntax for a **pure virtual function** is to add `= 0` at the end of a virtual function declaration.

```cpp
class Shape { // This is an Abstract Class
public:
    // This is a pure virtual function. It has no implementation here.
    // It creates a "contract". Any class that inherits from Shape
    // MUST provide its own version of area().
    virtual double area() const = 0;

    // This is another pure virtual function.
    virtual void draw() const = 0;

    // An abstract class can still have normal functions
    void printMessage() {
        std::cout << "I am a shape." << std::endl;
    }
};
```

In this example, `Shape` is abstract. It dictates that any concrete (non-abstract) shape, like a `Circle` or `Rectangle`, _must_ have a way to calculate its `area()` and a way to `draw()` itself.

---

## 3. What are Virtual Functions?

A **virtual function** is a member function in a base class that you expect to be redefined (overridden) in derived classes. When you refer to a derived class object using a pointer or a reference to the base class, you can call the virtual function for that object and have it execute the derived class's version of the function.

This mechanism is the cornerstone of **polymorphism** (specifically, runtime polymorphism) in C++.

### Key Concepts:

- **`virtual` Keyword:** You declare a function as virtual by using the `virtual` keyword in the base class.
- **Overriding:** A derived class provides its specific implementation for the virtual function.
- **Runtime Decision:** The decision of which function to call (the base version or the derived version) is made at runtime, based on the actual type of the object being pointed to, not the type of the pointer.

### Pure vs. Regular Virtual Functions

| Feature             | Regular Virtual Function (`virtual void func();`)               | Pure Virtual Function (`virtual void func() = 0;`)          |
| :------------------ | :-------------------------------------------------------------- | :---------------------------------------------------------- |
| **Purpose**         | To allow a derived class to **optionally** override a function. | To **force** a derived class to provide an implementation.  |
| **Implementation**  | Can have a default implementation in the base class.            | Has **no** implementation in the base class.                |
| **Effect on Class** | The base class can be instantiated.                             | Makes the base class **abstract** (cannot be instantiated). |

---

## 4. Putting It All Together: A Complete Example

Let's use our abstract `Shape` class and create concrete derived classes.

```cpp
#include <iostream>
#include <cmath>

// 1. Abstract Base Class
// This class defines the "contract" for all shapes.
class Shape {
public:
    // Pure virtual function - forces derived classes to implement it.
    virtual double area() const = 0;

    // Another pure virtual function.
    virtual void draw() const = 0;

    // Virtual destructor is good practice for base classes.
    virtual ~Shape() {}
};

// 2. Concrete Derived Class: Rectangle
class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    // Provide the implementation for the pure virtual function from Shape.
    double area() const override {
        return width * height;
    }

    // Provide the implementation for the other pure virtual function.
    void draw() const override {
        std::cout << "Drawing a rectangle." << std::endl;
    }
};

// 3. Concrete Derived Class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    // Provide the implementation for area().
    double area() const override {
        // For PI, you might need to define it or use M_PI from <cmath>
        return M_PI * radius * radius;
    }

    // Provide the implementation for draw().
    void draw() const override {
        std::cout << "Drawing a circle." << std::endl;
    }
};

// A function that uses the abstraction
void printShapeInfo(const Shape& s) {
    std::cout << "--------------------" << std::endl;
    s.draw(); // Calls the correct draw() based on the actual object type
    std::cout << "Area is: " << s.area() << std::endl; // Calls the correct area()
    std::cout << "--------------------" << std::endl;
}

int main() {
    // Shape myShape; // ERROR! Cannot create an instance of an abstract class.

    Rectangle rect(5.0, 3.0);
    Circle circ(4.0);

    // We can use a base class pointer to refer to derived class objects.
    // This is where the power of abstraction and polymorphism shines.
    Shape* shape_ptr1 = &rect;
    Shape* shape_ptr2 = &circ;

    // The printShapeInfo function doesn't know or care if it's a Rectangle or Circle.
    // It only knows it's a Shape (the abstraction).
    // The correct version of draw() and area() is called at runtime.
    printShapeInfo(*shape_ptr1); // Will call Rectangle's methods
    printShapeInfo(*shape_ptr2); // Will call Circle's methods

    return 0;
}
```

### Summary

- **Abstraction** is about hiding complexity. It's the "what, not how."
- An **Abstract Class** is a tool to enforce abstraction. It's a blueprint that cannot be instantiated on its own.
- A **Virtual Function** enables polymorphism, allowing derived classes to provide their own behavior for a function.
- A **Pure Virtual Function** (`= 0`) is a virtual function with no implementation that makes its class abstract and forces derived classes to implement it.
