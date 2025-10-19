# Getters and Setters in C++

In C++, **getters** and **setters** are public member functions that are used to control access to an object's `private` member variables. They act as a protective layer or an interface for the class's data.

- **Getter (or Accessor):** A public function that retrieves the value of a `private` member variable. It provides **read-only** access to the data from outside the class.
- **Setter (or Mutator):** A public function that modifies the value of a `private` member variable. It provides **write access** and, crucially, allows for validation and control over the new value.

---

## Why Do We Need Them? The Importance of Encapsulation

You might ask, "Why not just make the member variables `public`?"

Making variables public breaks the principle of **encapsulation**. It allows any part of your code to directly access and change the object's data without any control, which can lead to serious problems:

1.  **Invalid State:** The data can be set to an invalid or nonsensical value (e.g., an `age` of -50, a `salary` that is negative).
2.  **Loss of Control:** The class has no control over when or how its data is changed.
3.  **Rigid Design:** If you ever need to change the internal representation of the data (e.g., change a data type), you have to find and fix every piece of code outside the class that accessed the old variable directly.

Getters and setters solve these problems by acting as **gatekeepers** to the private data.

**Benefits of using Getters and Setters:**

- **Validation:** Setters can contain logic to ensure that new values are valid before they are assigned, keeping the object in a consistent state.
- **Data Hiding:** The internal representation of the data is hidden. A getter might return a calculated value, or its implementation could change later without affecting the code that calls it.
- **Read-Only or Write-Only Access:** You can provide a getter but no setter, making a variable effectively read-only from the outside.

---

## Code Example

Let's look at an `Employee` class that properly uses getters and setters to protect its data.

```cpp
#include <iostream>
#include <string>

class Employee {
private:
    // Private data members, hidden from the outside world.
    std::string name;
    double salary;

public:
    // Constructor to initialize the employee
    Employee(std::string n, double s) {
        name = n;
        // We can even use our own setter in the constructor for validation
        setSalary(s);
    }

    // --- GETTERS (Accessors) ---

    // Getter for 'name'. It's marked 'const' because it doesn't modify the object.
    std::string getName() const {
        return name;
    }

    // Getter for 'salary'.
    double getSalary() const {
        return salary;
    }

    // --- SETTERS (Mutators) ---

    // Setter for 'salary'. This is where we add our protection logic.
    void setSalary(double newSalary) {
        if (newSalary > 0) {
            salary = newSalary;
        } else {
            std::cout << "Error: Salary must be a positive number. Value not changed." << std::endl;
        }
    }

    // Note: We are deliberately NOT providing a setName() method.
    // This makes the 'name' member read-only after the object is created.
};

int main() {
    // Create an employee object
    Employee emp1("Alice", 50000.0);

    // 1. Use getters to access the data
    std::cout << "Employee Name: " << emp1.getName() << std::endl;
    std::cout << "Initial Salary: $" << emp1.getSalary() << std::endl;

    // emp1.name = "Bob"; // COMPILE ERROR! 'name' is private.

    std::cout << "\n--- Attempting to update salary ---\n";

    // 2. Use the setter to modify the data (with a valid value)
    std::cout << "Setting salary to $55000.0..." << std::endl;
    emp1.setSalary(55000.0);
    std::cout << "New Salary: $" << emp1.getSalary() << std::endl;

    // 3. Use the setter again (with an invalid value)
    std::cout << "\nAttempting to set salary to -$1000..." << std::endl;
    emp1.setSalary(-1000.0); // The validation logic in the setter will prevent this.
    std::cout << "Final Salary: $" << emp1.getSalary() << std::endl;

    return 0;
}
```

**Output of the Program:**

```
Employee Name: Alice
Initial Salary: $50000

--- Attempting to update salary ---
Setting salary to $55000.0...
New Salary: $55000

Attempting to set salary to -$1000...
Error: Salary must be a positive number. Value not changed.
Final Salary: $55000
```

As you can see, the setter successfully prevented the salary from being set to a negative number, thus protecting the integrity of the object's state.

---

## Naming Conventions and Best Practices

- **Naming:** The standard convention is to prefix getters with `get` and setters with `set`, followed by the capitalized variable name (e.g., `getSalary`, `setSalary`).
- **`const` Correctness:** Always mark your getters as `const` (e.g., `double getSalary() const;`). This is a promise that the method will not change any of the object's member variables, which is exactly what a getter should do.
- **Keep them Simple:** A getter or setter should ideally do one simple thing: get or set a value (with validation). If you find yourself adding a lot of complex logic, it might be a sign that the responsibility should be in another method.

---

## Summary

|                 | **Getter (Accessor)**                        | **Setter (Mutator)**                             |
| :-------------- | :------------------------------------------- | :----------------------------------------------- |
| **Purpose**     | To retrieve the value of a private variable. | To modify the value of a private variable.       |
| **Access**      | Provides read-only access.                   | Provides write access.                           |
| **Key Benefit** | Hides internal data representation.          | Allows for validation and control of new values. |
| **Convention**  | `Type getValue() const;`                     | `void setValue(Type value);`                     |
