# Encapsulation in C++

## What is Encapsulation?

Encapsulation is one of the four fundamental principles of Object-Oriented Programming (OOP). The core idea is to **bundle data (attributes) and the methods (functions) that operate on that data into a single, self-contained unit called a class.**

A critical part of this bundling is **data hiding**: restricting direct access to an object's internal state. Instead of letting other parts of the program reach in and change the data at will, the class provides a public interface (a set of public methods) that other code must use to interact with it.

### A Simple Analogy: A Medical Capsule

Think of a medical capsule.

- **The Data:** The powdered medicine inside the capsule.
- **The Methods:** The chemical reactions the medicine is designed to perform in the body.
- **The Encapsulation:** The plastic shell of the capsule.

The shell bundles the medicine (data) and its intended function (methods) into one unit. It also protects the medicine from the outside environment (data hiding). You don't interact with the powder directly; you interact with the capsule as a whole.

---

## How is Encapsulation Implemented in C++?

Encapsulation in C++ is achieved by using a `class` and **access specifiers**.

- **`class`**: This is the construct that bundles data and methods together.
- **Access Specifiers**: These keywords define the visibility and accessibility of class members.
  - **`public`**: Members are accessible from anywhere outside the class. This is the **public interface**.
  - **`private`**: Members cannot be accessed (or viewed) from outside the class. They can only be accessed by member functions and `friend`s of the class. This is the **hidden implementation**.
  - **`protected`**: Similar to `private`, but members are also accessible in derived (child) classes.

---

## Example: Without vs. With Encapsulation

Let's look at a `BankAccount` example.

### Version 1: Without Encapsulation (Bad Practice)

Here, we use a `struct` where members are public by default. Anyone can directly access and modify the `balance`.

```cpp
#include <iostream>
#include <string>

struct BadBankAccount {
    std::string ownerName;
    double balance; // Publicly accessible - DANGEROUS!
};

int main() {
    BadBankAccount acc1;
    acc1.ownerName = "Alice";
    acc1.balance = 1000.0;

    std::cout << acc1.ownerName << " has a balance of $" << acc1.balance << std::endl;

    // The problem: Direct, uncontrolled access allows for invalid data
    std::cout << "Hacker is setting the balance to a negative value..." << std::endl;
    acc1.balance = -5000.0; // PROBLEM! A bank account balance should never be negative.
                           // The object is now in an invalid state.

    std::cout << acc1.ownerName << " now has a balance of $" << acc1.balance << std::endl;

    return 0;
}
```

**Output:**

```
Alice has a balance of $1000
Hacker is setting the balance to a negative value...
Alice now has a balance of $-5000
```

This is a disaster. The internal state of the object is not protected.

### Version 2: With Encapsulation (Good Practice)

Now, let's use a `class` with `private` data and `public` methods to control access.

```cpp
#include <iostream>
#include <string>

class GoodBankAccount {
private:
    // Data members are private - hidden from the outside world.
    std::string ownerName;
    double balance;

public:
    // Public constructor to initialize the object in a valid state.
    GoodBankAccount(std::string name, double initialDeposit) {
        ownerName = name;
        if (initialDeposit > 0) {
            balance = initialDeposit;
        } else {
            balance = 0;
        }
    }

    // Public method to deposit money. We can add validation logic here.
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            std::cout << "Deposited $" << amount << ". New balance is $" << balance << std::endl;
        } else {
            std::cout << "Deposit amount must be positive." << std::endl;
        }
    }

    // Public method to withdraw money. We have full control here.
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            std::cout << "Withdrew $" << amount << ". New balance is $" << balance << std::endl;
        } else {
            std::cout << "Invalid withdrawal. Either amount is negative or insufficient funds." << std::endl;
        }
    }

    // Public "getter" method to allow read-only access to the balance.
    double getBalance() const {
        return balance;
    }

    std::string getOwnerName() const {
        return ownerName;
    }
};

int main() {
    GoodBankAccount acc2("Bob", 1000.0);

    std::cout << acc2.getOwnerName() << " has a balance of $" << acc2.getBalance() << std::endl;

    // acc2.balance = -5000.0; // COMPILE ERROR! Cannot access private member.

    // Interaction must happen through the public interface.
    acc2.deposit(500);
    acc2.withdraw(2000); // This will fail gracefully.
    acc2.withdraw(800);  // This will succeed.

    std::cout << "Final balance for " << acc2.getOwnerName() << " is $" << acc2.getBalance() << std::endl;

    return 0;
}
```

**Output:**

```
Bob has a balance of $1000
Deposited $500. New balance is $1500
Invalid withdrawal. Either amount is negative or insufficient funds.
Withdrew $800. New balance is $700
Final balance for Bob is $700
```

---

## Advantages of Encapsulation

1.  **Data Protection (Data Hiding):** It protects an object’s internal state from accidental or malicious corruption. As seen in the example, we prevented the balance from becoming negative.

2.  **Greater Control:** The class has full control over its data. It can enforce validation rules and logic in its public methods (e.g., ensuring a deposit amount is positive).

3.  **Flexibility and Maintainability:** You can change the internal implementation of a class without affecting the code that uses it. For example, we could change `double balance;` to `int balance_in_cents;` to avoid floating-point errors. As long as the public methods (`deposit`, `withdraw`, `getBalance`) are updated to handle the conversion, the `main()` function would not need to change at all.

4.  **Simplicity:** It simplifies the use of the class for the client. The user only needs to know about the public methods (the interface), not the complex internal workings.
