# A Guide to the Basics of C++

This guide covers the foundational basics that all other C++ concepts are built upon. It's the perfect starting point for learning the language.

### What is C++?

C++ is a high-level, general-purpose programming language created as an extension of the C language. It's known for its performance, power, and versatility.

- **Compiled:** C++ source code is translated directly into native machine code by a compiler, making it very fast.
- **Statically Typed:** You must declare the data type of every variable, which allows the compiler to catch many errors before you even run the program.
- **Multi-Paradigm:** It supports multiple ways of programming, including procedural, object-oriented, and functional.
- **Widely Used:** It's the language behind major operating systems (like Windows), web browsers (like Chrome), game engines (like Unreal Engine), and countless high-performance applications.

---

### Your First C++ Program: "Hello, World!"

By tradition, the first program you write in a new language prints "Hello, World!" to the screen.

```cpp
// 1. Include the iostream header
#include <iostream>

// 2. The main function where the program starts
int main() {
    // 3. Print the text to the console
    std::cout << "Hello, World!" << std::endl;

    // 4. Return 0 to indicate success
    return 0;
}
```

#### Line-by-Line Breakdown:

1.  **`#include <iostream>`**: This is a preprocessor directive. It tells the compiler to include the contents of the `iostream` header file. This file contains the code that allows us to perform basic input and output operations, like printing to the screen.
2.  **`int main()`**: This is the **main function**. Every C++ program must have a `main` function, as it is the official starting point of execution. The `int` means the function will return an integer value when it's done.
3.  **`std::cout << "Hello, World!" << std::endl;`**:
    - `std::cout`: This is the standard character output stream, which usually represents the console or terminal window.
    - `<<`: This is the stream insertion operator. It "inserts" the data on its right into the stream on its left.
    - `"Hello, World!"`: This is a string literal—the actual text we want to print.
    - `std::endl`: This is a manipulator that inserts a newline character (moving the cursor to the next line) and flushes the output buffer.
4.  **`return 0;`**: This signals to the operating system that the program executed successfully. A non-zero return value typically indicates an error.

---

### Compilation and Execution

C++ is a compiled language. The process is:

1.  **Write:** You write your code in a source file (e.g., `program.cpp`).
2.  **Compile:** You use a compiler (like `g++`) to translate your source code into a machine-readable executable file.
    `g++ program.cpp -o myprogram`
3.  **Run:** You execute the compiled file.
    `./myprogram`

---

### Variables and Fundamental Data Types

A **variable** is a named storage location for data. In C++, every variable must have a specific data type.

#### Declaration and Initialization

`type variable_name = initial_value;`

#### Common Data Types

| Type              | Description                                | Example                       |
| :---------------- | :----------------------------------------- | :---------------------------- |
| **`int`**         | Whole numbers (integers).                  | `int age = 30;`               |
| **`double`**      | Floating-point numbers (with decimals).    | `double price = 19.99;`       |
| **`char`**        | A single character.                        | `char grade = 'A';`           |
| **`bool`**        | A boolean value, either `true` or `false`. | `bool isLoggedIn = true;`     |
| **`std::string`** | A sequence of characters (text).           | `std::string name = "Alice";` |

**Note:** To use `std::string`, you must include its header: `#include <string>`.

---

### Basic Input and Output (I/O)

We've already seen `std::cout` for output. To get input from the user (usually the keyboard), we use `std::cin`.

- **`std::cin`**: The standard character input stream.
- **`>>`**: The stream extraction operator. It "extracts" data from the input stream and stores it in a variable.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    std::cout << "Please enter your name: ";
    std::cin >> name; // Get user's name

    std::cout << "Please enter your age: ";
    std::cin >> age; // Get user's age

    std::cout << "Hello, " << name << "! You are " << age << " years old." << std::endl;
    return 0;
}
```

---

### Basic Operators

Operators are symbols that perform operations on variables and values.

- **Arithmetic:** `+` (addition), `-` (subtraction), `*` (multiplication), `/` (division), `%` (modulo/remainder).
- **Comparison:** `==` (equal to), `!=` (not equal to), `<` (less than), `>` (greater than), `<=` (less than or equal to), `>=` (greater than or equal to).
- **Logical:** `&&` (AND), `||` (OR), `!` (NOT).

---

### Comments

Comments are notes for human readers that are completely ignored by the compiler.

- **Single-line comment:**
  ```cpp
  // This is a single-line comment.
  ```
- **Multi-line comment:**
  ```cpp
  /*
    This is a multi-line comment.
    It can span several lines.
  */
  ```

---

### A Note on `std::` and Namespaces

You've seen `std::` everywhere. `std` is the name of the **standard namespace**. A namespace is a way to group related code and prevent naming conflicts. Almost the entire C++ Standard Library is inside the `std` namespace.

You might see code that uses `using namespace std;` at the top. This allows you to write `cout` instead of `std::cout`. While convenient for small programs, it's often considered bad practice in larger projects as it can lead to naming conflicts. It's a good habit to keep using the `std::` prefix.

---

### Putting It All Together: A Simple Calculator

This program uses all the basic concepts we've just covered.

```cpp
#include <iostream>

int main() {
    char op;
    double num1, num2;

    // Get input from the user
    std::cout << "Enter an operator (+, -, *, /): ";
    std::cin >> op;

    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    // Use a conditional to perform the correct operation
    switch (op) {
        case '+':
            std::cout << num1 << " + " << num2 << " = " << num1 + num2 << std::endl;
            break;
        case '-':
            std::cout << num1 << " - " << num2 << " = " << num1 - num2 << std::endl;
            break;
        case '*':
            std::cout << num1 << " * " << num2 << " = " << num1 * num2 << std::endl;
            break;
        case '/':
            if (num2 != 0) {
                std::cout << num1 << " / " << num2 << " = " << num1 / num2 << std::endl;
            } else {
                std::cout << "Error! Division by zero is not allowed." << std::endl;
            }
            break;
        default:
            // If the operator is other than +, -, *, or /, error message is shown
            std::cout << "Error! Operator is not correct." << std::endl;
            break;
    }

    return 0;
}
```
