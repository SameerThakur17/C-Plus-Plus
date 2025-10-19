# A Guide to Loops in C++

In programming, a loop is a control flow statement that allows code to be executed repeatedly based on a given condition. Loops are fundamental for automating repetitive tasks.

### Why Do We Need Loops?

Imagine you wanted to print "Hello, World!" five times. Without a loop, you'd have to write:

```cpp
std::cout << "Hello, World!" << std::endl;
std::cout << "Hello, World!" << std::endl;
std::cout << "Hello, World!" << std::endl;
std::cout << "Hello, World!" << std::endl;
std::cout << "Hello, World!" << std::endl;
```

This is repetitive and inefficient. A loop automates this process.

C++ provides four main types of loops:

1.  **`for` loop**
2.  **`while` loop**
3.  **`do-while` loop**
4.  **Range-based `for` loop** (Modern C++)

---

## 1. The `for` Loop

The `for` loop is ideal when you know **exactly how many times** you want the loop to run. It combines initialization, condition checking, and an update step into a single, concise line.

### Syntax

```cpp
for (initialization; condition; update) {
    // code block to be executed
}
```

- **`initialization`**: Executed once at the very beginning. Usually used to declare and initialize a loop counter variable.
- **`condition`**: Checked _before_ each iteration. If it's `true`, the loop body executes. If it's `false`, the loop terminates.
- **`update`**: Executed _after_ each iteration. Usually used to increment or decrement the loop counter.

### Example

```cpp
#include <iostream>

int main() {
    // This loop will run 5 times (for i = 0, 1, 2, 3, 4)
    for (int i = 0; i < 5; i++) {
        std::cout << "Iteration number: " << i << std::endl;
    }
    return 0;
}
```

**Output:**

```
Iteration number: 0
Iteration number: 1
Iteration number: 2
Iteration number: 3
Iteration number: 4
```

---

## 2. The `while` Loop

The `while` loop is best when the number of iterations is **unknown** and depends on a condition that can change within the loop. The condition is checked _before_ the loop body is executed.

This is an **entry-controlled loop**: if the condition is false initially, the loop body will never run.

### Syntax

```cpp
while (condition) {
    // code block to be executed
}
```

### Example

A common use case is validating user input. The loop continues until the user provides valid data.

```cpp
#include <iostream>

int main() {
    int number = 0;
    // The loop continues as long as 'number' is not positive.
    while (number <= 0) {
        std::cout << "Enter a positive number: ";
        std::cin >> number;
        if (number <= 0) {
            std::cout << "Invalid input. Please try again." << std::endl;
        }
    }
    std::cout << "You entered: " << number << std::endl;
    return 0;
}
```

---

## 3. The `do-while` Loop

The `do-while` loop is similar to the `while` loop, but the condition is checked _after_ the loop body is executed. This means the `do-while` loop is **guaranteed to execute at least once**.

This is an **exit-controlled loop**.

### Syntax

```cpp
do {
    // code block to be executed
} while (condition);
```

**Note:** A semicolon `;` is required at the end of the `while(condition)` part.

### Example

This is perfect for menu-driven programs where you want to display the menu at least one time.

```cpp
#include <iostream>

int main() {
    char choice;
    do {
        std::cout << "\n--- MENU ---\n";
        std::cout << "P - Play Game\n";
        std::cout << "S - Show Scores\n";
        std::cout << "Q - Quit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        // Process the choice here...

    } while (choice != 'Q' && choice != 'q');

    std::cout << "Goodbye!" << std::endl;
    return 0;
}
```

---

## 4. Range-Based `for` Loop (Modern C++)

Introduced in C++11, this loop provides a much simpler and safer way to iterate over every element in a container (like a `std::vector` or `std::array`) or a C-style array. It is the **preferred way to iterate over collections**.

### Syntax

```cpp
for (declaration : collection) {
    // code block to be executed
}
```

### Example

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers = {10, 20, 30, 40, 50};

    std::cout << "The numbers are: ";
    // 'num' will be a copy of each element in 'numbers' for each iteration.
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    return 0;
}
```

---

## Loop Control Statements

You can alter the flow of a loop using two special statements:

- **`break`**: Immediately terminates the innermost loop it's in.
- **`continue`**: Skips the rest of the current iteration and jumps to the beginning of the next one.

### Example

```cpp
#include <iostream>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue; // Skip the rest of the loop for even numbers
        }
        if (i == 7) {
            break; // Exit the loop entirely if i is 7
        }
        std::cout << i << " "; // This line only runs for odd numbers less than 7
    }
    std::cout << std::endl; // Output: 1 3 5
    return 0;
}
```

---

## Which Loop Should I Use?

- **`for` loop:** When you know the exact number of iterations (e.g., iterate 10 times, iterate over an array of size N).
- **`while` loop:** When you don't know the number of iterations, and the loop might not need to run at all.
- **`do-while` loop:** When you don't know the number of iterations, but the loop must run at least once.
- **Range-based `for` loop:** When you want to iterate over every element in a container or array. **This should be your default choice for collection traversal.**
