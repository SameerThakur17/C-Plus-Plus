# The Copy Constructor in C++

A **copy constructor** is a special type of constructor that creates a new object as an exact copy of an existing object of the same class. Its primary role is to initialize a new object from an existing one.

If you don't provide your own copy constructor, the C++ compiler automatically generates one for you. This default copy constructor performs a **shallow copy**, which can be problematic in certain situations.

---

## Syntax

A copy constructor has a specific signature. It takes a single argument: a constant reference to an object of the same class.

```cpp
class MyClass {
public:
    // Copy Constructor Syntax
    MyClass(const MyClass& other);
};
```

Let's break down the signature `MyClass(const MyClass& other)`:

- `MyClass& other`: It takes a **reference** to the object (`other`) being copied. This is crucial. If it took the object by value (`MyClass other`), the program would need to make a copy of the argument to pass it to the constructor, which would in turn call the copy constructor, leading to an infinite loop.
- `const`: The `const` keyword ensures that the constructor does not modify the original object (`other`) that it is copying from. This is a best practice and makes the function safer.

---

## When is the Copy Constructor Called?

The copy constructor is invoked automatically in several situations:

1.  **Initializing an object from another object of the same class:**

    ```cpp
    String str1("Hello");
    String str2 = str1; // Calls copy constructor
    String str3(str1);  // Also calls copy constructor (clearer syntax)
    ```

2.  **Passing an object by value to a function:**

    ```cpp
    void printString(String s) { // A copy of the argument is made here
        // ...
    }
    String myString("World");
    printString(myString); // Copy constructor is called for the parameter 's'
    ```

3.  **Returning an object by value from a function:**
    ```cpp
    String createGreeting() {
        String temp("Hi there");
        return temp; // A copy of 'temp' is made here
    }
    String greeting = createGreeting(); // Copy constructor is called
    ```
    **Note:** Modern compilers often perform **Return Value Optimization (RVO)**, which can eliminate the need for this copy, making the code more efficient.

---

## The Most Important Concept: Shallow Copy vs. Deep Copy

This is the main reason you often need to write your own custom copy constructor.

### 1. Shallow Copy (The Default Behavior)

A shallow copy simply copies the values of all member variables from one object to another. If the class contains only simple data types (like `int`, `double`, `bool`), this is perfectly fine.

**The Problem:** If your class contains pointers to dynamically allocated memory, a shallow copy only copies the **memory address** (the pointer), not the actual data the pointer points to.

This leads to two major issues:

- Both the original object and the copied object now point to the **same block of memory**. If you change the data through one object, it will also change for the other.
- **Double-Free Error:** When the first object is destroyed, its destructor frees the memory. When the second object is destroyed, its destructor tries to free the **exact same memory again**, which leads to undefined behavior and usually crashes your program.

### 2. Deep Copy (The Solution)

A deep copy solves this problem. When copying an object, instead of just copying the pointer, you:

1.  Allocate **new memory** for the copied object.
2.  Copy the **contents** from the original object's memory block into this new memory block.

This ensures that each object manages its own independent memory, preventing the issues of shared data and double-free errors. You implement a deep copy by writing a custom copy constructor.

---

## Code Example: Demonstrating the Need for a Deep Copy

Let's create a `DynamicString` class that manages memory on the heap.

```cpp
#include <iostream>
#include <cstring> // For std::strcpy

class DynamicString {
private:
    char* text;

public:
    // Parameterized constructor
    DynamicString(const char* str) {
        text = new char[strlen(str) + 1];
        strcpy(text, str);
        std::cout << "Constructor called for: " << text << std::endl;
    }

    // Destructor
    ~DynamicString() {
        std::cout << "Destructor called for: " << text << std::endl;
        delete[] text;
    }

    //
    // UNCOMMENT THIS BLOCK TO FIX THE PROGRAM
    //
    /*
    // Custom Copy Constructor (Deep Copy)
    DynamicString(const DynamicString& other) {
        text = new char[strlen(other.text) + 1];
        strcpy(text, other.text);
        std::cout << "DEEP COPY constructor called. Copied: " << text << std::endl;
    }
    */
    //

    // A method to change the string to demonstrate the problem
    void change(const char* newStr) {
        strcpy(text, newStr);
    }

    void print() const {
        std::cout << text << std::endl;
    }
};

int main() {
    std::cout << "--- Creating original ---\n";
    DynamicString original("Initial");

    std::cout << "\n--- Creating copy (using default shallow copy) ---\n";
    DynamicString copy = original; // Copy constructor is called here

    std::cout << "\n--- Printing both ---\n";
    std::cout << "Original: "; original.print();
    std::cout << "Copy:     "; copy.print();

    std::cout << "\n--- Changing copy's text ---\n";
    copy.change("Changed");

    std::cout << "\n--- Printing both again ---\n";
    std::cout << "Original: "; original.print(); // The original is also changed!
    std::cout << "Copy:     "; copy.print();

    std::cout << "\n--- Program ends ---\n";
    // Both destructors will try to delete the same memory, causing a CRASH.
    return 0;
}
```

**Running this code (with the deep copy constructor commented out) will:**

1.  Show that changing `copy` also changes `original`, because they share the same memory.
2.  Likely crash at the end because the destructor is called twice on the same memory address.

**Now, uncomment the custom copy constructor block and run it again.** The output will show:

1.  The deep copy constructor is explicitly called.
2.  Changing `copy` does **not** affect `original`.
3.  The program exits cleanly because each object's destructor frees its own unique memory block.

---

## The Rule of Three / Five

This is a famous C++ rule of thumb that is directly related to the copy constructor.

**The Rule of Three:** If a class needs any of the following, it almost certainly needs all three:

1.  A user-defined destructor
2.  A user-defined copy constructor
3.  A user-defined copy assignment operator (`operator=`)

The logic is that if you are managing a resource (which requires a custom destructor to release it), you also need to control how that resource is handled during copying and assignment to prevent shallow copy issues.

In modern C++ (C++11 and later), this is extended to the **Rule of Five**, which also includes move semantics (move constructor and move assignment operator).
