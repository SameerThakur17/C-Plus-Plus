# Delegating Constructors in C++

A **delegating constructor** is a constructor in a class that calls another constructor from the **same class** to do the work of initialization.

Its primary purpose is to **reduce code duplication** and centralize initialization logic. If you have multiple constructors that share common initialization steps, you can write the full logic in one "target" constructor, and have the other constructors "delegate" to it.

This feature was introduced in **C++11**, so it requires a modern compiler.

---

## The Problem: Before C++11

Before C++11, if you had multiple constructors, you had two options, neither of which was perfect:

1.  **Duplicate the initialization code:** This is simple but leads to redundancy and maintenance headaches. If you add a new member variable, you have to update it in every single constructor.
2.  **Create a private helper `init()` function:** Each constructor would call this common function. This was a common workaround, but it's less elegant and has limitations (e.g., it can't easily initialize `const` members or members that must be set in an initializer list).

### Example: The "Old Way" (Code Duplication)

```cpp
#include <iostream>
#include <string>

class Person {
private:
    std::string name;
    int age;
    std::string city;

public:
    // Constructor 1: Default
    Person() {
        name = "Unknown"; // Initialization logic
        age = 0;          // Initialization logic
        city = "Nowhere"; // Initialization logic
        std::cout << "Default constructor" << std::endl;
    }

    // Constructor 2: With name
    Person(std::string n) {
        name = n;         // Initialization logic
        age = 0;          // DUPLICATED LOGIC
        city = "Nowhere"; // DUPLICATED LOGIC
        std::cout << "Constructor with name" << std::endl;
    }

    // Constructor 3: With name and age
    Person(std::string n, int a) {
        name = n;         // Initialization logic
        age = a;          // Initialization logic
        city = "Nowhere"; // DUPLICATED LOGIC
        std::cout << "Constructor with name and age" << std::endl;
    }

    void display() const {
        std::cout << "Name: " << name << ", Age: " << age << ", City: " << city << std::endl;
    }
};
```

As you can see, the initialization for `age` and `city` is repeated, which is not ideal.

---

## The Solution: With C++11 Delegating Constructors

With C++11, you can have constructors call each other through the member initializer list. This makes the code much cleaner and more maintainable.

### Syntax

You use the constructor's member initializer list to call the "target" constructor.

`Constructor(...) : TargetConstructor(...) { /* body */ }`

### Example: The "Modern C++11 Way"

Here, we'll create one "master" constructor that does all the work, and the others will simply delegate to it with default values.

```cpp
#include <iostream>
#include <string>

class Person {
private:
    std::string name;
    int age;
    std::string city;

public:
    // 1. The "Target" Constructor - Does all the real work
    Person(std::string n, int a, std::string c) : name(n), age(a), city(c) {
        std::cout << "TARGET constructor (string, int, string) called." << std::endl;
        // Any additional setup can go here
    }

    // 2. Default constructor DELEGATES to the target constructor
    Person() : Person("Unknown", 0, "Nowhere") {
        std::cout << "-> Delegating constructor () finished." << std::endl;
        // Body executes AFTER the target constructor's body is finished
    }

    // 3. Constructor with name DELEGATES to the target constructor
    Person(std::string n) : Person(n, 0, "Nowhere") {
        std::cout << "-> Delegating constructor (string) finished." << std::endl;
    }

    // 4. Constructor with name and age DELEGATES to the target constructor
    Person(std::string n, int a) : Person(n, a, "Nowhere") {
        std::cout << "-> Delegating constructor (string, int) finished." << std::endl;
    }

    void display() const {
        std::cout << "Name: " << name << ", Age: " << age << ", City: " << city << std::endl;
    }
};

int main() {
    std::cout << "Creating p1 (default):" << std::endl;
    Person p1;
    p1.display();
    std::cout << "--------------------" << std::endl;

    std::cout << "Creating p2 (with name):" << std::endl;
    Person p2("Alice");
    p2.display();
    std::cout << "--------------------" << std::endl;

    std::cout << "Creating p3 (with name and age):" << std::endl;
    Person p3("Bob", 30);
    p3.display();
    std::cout << "--------------------" << std::endl;

    return 0;
}
```

**Output of the Modern Example:**

```
Creating p1 (default):
TARGET constructor (string, int, string) called.
-> Delegating constructor () finished.
Name: Unknown, Age: 0, City: Nowhere
--------------------
Creating p2 (with name):
TARGET constructor (string, int, string) called.
-> Delegating constructor (string) finished.
Name: Alice, Age: 0, City: Nowhere
--------------------
Creating p3 (with name and age):
TARGET constructor (string, int, string) called.
-> Delegating constructor (string, int) finished.
Name: Bob, Age: 30, City: Nowhere
--------------------
```

Notice how the initialization logic is now in one place (`Person(string, int, string)`), and the flow of control is that the **target constructor finishes completely before the body of the delegating constructor begins.**

---

## Rules and Limitations

1.  **No Member Initialization:** A constructor that delegates **cannot** have its own member initializers. The target constructor is responsible for initializing everything.

    ```cpp
    // THIS IS AN ERROR!
    Person(std::string n) : Person(n, 0, "Nowhere"), age(0) { }
    ```

2.  **Execution Order:** The target constructor (including its body) is fully executed before the body of the delegating constructor starts.

3.  **No Recursive Delegation:** You cannot create a constructor delegation cycle (e.g., Constructor A delegates to B, and B delegates back to A). This will result in a compile-time error.

---

## Summary of Benefits

- **Reduces Code Duplication:** Eliminates redundant initialization code.
- **Improves Readability:** Makes the intent of each constructor clearer—some are for full initialization, others are for convenience.
- **Enhances Maintainability:** If you add a new member variable, you only need to update the target constructor's initializer list.
