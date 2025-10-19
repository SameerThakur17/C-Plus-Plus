# Constructors and Destructors in C++

Constructors and destructors are two special member functions in C++ that control the lifecycle of an object: its creation and its destruction.

---

## What is a Constructor?

A **constructor** is a special member function that is automatically called when an object of a class is created. Its primary job is to **initialize** the object's data members and ensure the object is created in a valid and usable state.

Think of it as a setup routine for your object. You don't want to create an object with garbage data in its variables; the constructor sets everything up correctly from the very beginning.

### Key Characteristics of a Constructor:

1.  **Same Name as the Class:** A constructor's name is always the same as the class name.
2.  **No Return Type:** Constructors do not have a return type, not even `void`.
3.  **Automatic Invocation:** It is called automatically by the compiler the moment an object is created.
4.  **Overloading:** Constructors can be overloaded, meaning you can have multiple constructors in the same class, each with a different set of parameters.

### Types of Constructors

There are three main types of constructors in C++:

#### 1. Default Constructor

A constructor that takes no arguments. If you don't define any constructor, the C++ compiler provides a public default constructor for you.

```cpp
class Box {
public:
    Box() { // User-defined Default Constructor
        width = 1.0;
        height = 1.0;
        std::cout << "Default constructor called." << std::endl;
    }
private:
    double width;
    double height;
};

// Usage:
Box myBox; // Automatically calls the default constructor
```

#### 2. Parameterized Constructor

A constructor that accepts one or more arguments. This is the most common type, as it allows you to initialize an object with specific values upon creation.

```cpp
class Box {
public:
    Box(double w, double h) { // Parameterized Constructor
        width = w;
        height = h;
        std::cout << "Parameterized constructor called." << std::endl;
    }
private:
    double width;
    double height;
};

// Usage:
Box myBox(10.0, 5.0); // Calls the parameterized constructor
```

#### 3. Copy Constructor

A constructor that creates a new object as a copy of an existing object of the same class. It takes a reference to an object of the same class as its argument.

```cpp
class Box {
public:
    // ... other constructors ...

    // Copy Constructor
    Box(const Box& other) {
        width = other.width;
        height = other.height;
        std::cout << "Copy constructor called." << std::endl;
    }
private:
    double width;
    double height;
};

// Usage:
Box originalBox(10.0, 5.0);
Box copiedBox = originalBox; // Calls the copy constructor
Box anotherCopiedBox(originalBox); // Also calls the copy constructor
```

---

## What is a Destructor?

A **destructor** is a special member function that is automatically called when an object is destroyed. An object is destroyed when it goes out of scope or when it is explicitly deleted using the `delete` operator.

Its primary job is to **clean up** and **release resources** that the object may have acquired during its lifetime. This is crucial for preventing resource leaks, such as memory leaks.

Think of it as a cleanup routine for your object. If your object allocated memory on the heap, opened a file, or established a network connection, the destructor is the place to free that memory, close that file, or terminate that connection.

### Key Characteristics of a Destructor:

1.  **Same Name as the Class with a Tilde (`~`):** A destructor's name is the class name prefixed with a tilde (`~`).
2.  **No Return Type:** Like constructors, destructors have no return type.
3.  **No Parameters:** Destructors cannot accept any parameters.
4.  **No Overloading:** A class can have only one destructor.
5.  **Automatic Invocation:** It is called automatically when an object's lifetime ends.

---

## Complete Example: The Object Lifecycle

This example uses a class that manages a dynamic array. It's a perfect case for showing why destructors are essential.

```cpp
#include <iostream>

class MyArray {
private:
    int* data;
    int size;

public:
    // 1. Parameterized Constructor: Allocates resources
    MyArray(int s) {
        size = s;
        data = new int[size]; // Allocate memory on the heap
        std::cout << "Constructor called for MyArray of size " << size << ". Memory allocated." << std::endl;
    }

    // 2. Destructor: Releases resources
    ~MyArray() {
        delete[] data; // Free the allocated memory
        data = nullptr; // Good practice to null the pointer
        std::cout << "Destructor called for MyArray of size " << size << ". Memory freed!" << std::endl;
    }

    // A utility function to show the object is working
    void printFirstElement() {
        if (size > 0) {
            std::cout << "First element is: " << data[0] << std::endl;
        }
    }
};

void createObjectInScope() {
    std::cout << "\n--- Entering a new scope ---\n";
    MyArray scopedArray(5); // Constructor called here
    scopedArray.printFirstElement();
    std::cout << "--- Exiting the new scope ---\n";
    // Destructor for 'scopedArray' is automatically called here as it goes out of scope
}

int main() {
    std::cout << "--- Program started ---\n";
    MyArray mainArray(10); // Constructor called here
    mainArray.printFirstElement();

    createObjectInScope();

    std::cout << "--- Program about to end ---\n";
    // Destructor for 'mainArray' is automatically called here as main() ends
    return 0;
}
```

**Output of the Program:**

```
--- Program started ---
Constructor called for MyArray of size 10. Memory allocated.
First element is: -842150451
--- Entering a new scope ---
Constructor called for MyArray of size 5. Memory allocated.
First element is: -842150451
--- Exiting the new scope ---
Destructor called for MyArray of size 5. Memory freed!
--- Program about to end ---
Destructor called for MyArray of size 10. Memory freed!
```

This output clearly shows the lifecycle: constructors are called upon creation, and destructors are called upon destruction, ensuring that the dynamically allocated memory is always cleaned up.

---

## Summary: Constructor vs. Destructor

| Feature         | Constructor                              | Destructor                                           |
| :-------------- | :--------------------------------------- | :--------------------------------------------------- |
| **Purpose**     | To initialize an object.                 | To clean up resources before an object is destroyed. |
| **Name**        | Same as the class name (e.g., `MyClass`) | Tilde (`~`) + class name (e.g., `~MyClass`)          |
| **Parameters**  | Can have parameters.                     | Cannot have any parameters.                          |
| **Return Type** | No return type, not even `void`.         | No return type, not even `void`.                     |
| **Overloading** | Yes, can be overloaded.                  | No, only one destructor per class.                   |
| **When Called** | Automatically when an object is created. | Automatically when an object's lifetime ends.        |
