# Dynamic Memory Allocation in C++

Dynamic memory allocation is the process of allocating memory for variables and objects **at runtime**, rather than at compile time. This memory is taken from a large pool of memory managed by the operating system called the **Heap** (or Free Store).

To understand why this is necessary, we first need to understand the two primary places your program stores data: the Stack and the Heap.

---

### The Stack vs. The Heap

#### The Stack

- **What it is:** A region of memory where local variables and function call information are stored.
- **How it works:** Memory is managed automatically in a LIFO (Last-In, First-Out) manner. When a function is called, its variables are "pushed" onto the stack. When the function exits, they are automatically "popped" off.
- **Key Features:**
  - **Automatic:** The compiler handles allocation and deallocation for you.
  - **Fast:** Allocation is extremely quick.
  - **Fixed Size:** The size of variables must be known at compile time.
  - **Limited Lifetime:** Variables exist only as long as they are in scope.

```cpp
void myFunction() {
    int x = 10; // 'x' is allocated on the Stack.
    double arr[5]; // 'arr' is allocated on the Stack.
} // When myFunction ends, 'x' and 'arr' are automatically destroyed.
```

#### The Heap (or Free Store)

- **What it is:** A large, unstructured pool of memory available to your program.
- **How it works:** You, the programmer, must **manually** request blocks of memory and **manually** release them when you are done.
- **Key Features:**
  - **Manual:** You control the allocation and deallocation.
  - **Slower:** Allocation is slower than on the stack.
  - **Flexible Size:** You can request memory of any size, determined at runtime.
  - **Controlled Lifetime:** Memory remains allocated until you explicitly free it, regardless of scope.

Dynamic memory allocation is the process of working with the Heap.

---

### How to Perform Dynamic Memory Allocation in C++

C++ provides two fundamental operators for manual memory management: `new` and `delete`.

#### The `new` Operator

The `new` operator requests a block of memory from the heap. If the request is successful, it returns a **pointer** to the beginning of that memory block.

**1. Allocating a single object:**

```cpp
// Allocate memory for one integer on the heap and initialize it to 42.
int* int_ptr = new int(42);

// Allocate memory for a Dog object using its default constructor.
Dog* myDog = new Dog();
```

**2. Allocating an array:**
This is the most common use case, especially when the size is not known at compile time.

```cpp
int size;
std::cout << "How many numbers do you want to store? ";
std::cin >> size;

// Allocate an array of 'size' integers on the heap.
int* numbers = new int[size];
```

If the memory cannot be allocated, `new` will throw a `std::bad_alloc` exception.

#### The `delete` Operator

The `delete` operator releases memory that was allocated by `new` back to the heap, making it available for other parts of your program.

**1. Deleting a single object:**

```cpp
int* int_ptr = new int(42);
// ... use the integer ...
delete int_ptr; // Free the memory.
```

**2. Deleting an array:**
When deleting an array allocated with `new[]`, you **must** use the `delete[]` operator.

```cpp
int* numbers = new int[10];
// ... use the array ...
delete[] numbers; // Free the entire array.
```

**Critical Rule:** Mismatching `delete` and `delete[]` (e.g., using `delete` on an array) results in undefined behavior and is a common source of bugs.

---

### Dangers of Manual Memory Management

Directly using `new` and `delete` is powerful but extremely error-prone.

1.  **Memory Leaks:** If you call `new` to allocate memory but forget to call `delete`, that memory is never returned to the system. Your program holds onto it uselessly. Doing this repeatedly can cause your program to run out of memory and crash.
2.  **Dangling Pointers:** This happens when you `delete` a pointer's memory, but the pointer variable itself still holds the (now invalid) address. If you later try to use that pointer, you are accessing freed memory, which leads to undefined behavior.
3.  **Double Free:** This occurs when you try to `delete` the same memory twice, which also corrupts memory and leads to undefined behavior.

---

### The Modern C++ Solution: Smart Pointers and RAII

Because manual memory management is so dangerous, modern C++ provides a much safer and superior solution: **smart pointers**.

The underlying principle is called **RAII (Resource Acquisition Is Initialization)**. This means you tie the lifetime of a heap-allocated resource to the lifetime of a stack-allocated object (the smart pointer). When the smart pointer object goes out of scope, its destructor is automatically called, which in turn frees the heap memory.

You should **always prefer smart pointers over raw `new` and `delete`**.

#### `std::unique_ptr`

Represents **exclusive ownership** of a resource. It is lightweight and the most common type of smart pointer.

```cpp
#include <memory> // Required for smart pointers

void useSmartPointer() {
    // Allocate an integer on the heap, managed by a unique_ptr.
    std::unique_ptr<int> smart_int_ptr = std::make_unique<int>(100);

    // Allocate an array of 50 integers on the heap.
    std::unique_ptr<int[]> smart_array_ptr = std::make_unique<int[]>(50);

    // Use them like normal pointers
    *smart_int_ptr = 200;
    smart_array_ptr[0] = 5;

} // When the function ends, 'smart_int_ptr' and 'smart_array_ptr' go out of scope.
  // Their destructors are called, and they automatically 'delete' the memory they manage.
  // No memory leaks!
```

#### `std::shared_ptr`

Represents **shared ownership** of a resource. It keeps a count of how many `shared_ptr`s are pointing to the memory, and it only frees the memory when the last one is destroyed.

---

### Summary

| Topic              | C-style (Manual)                              | Modern C++ (Automatic/RAII)                             |
| :----------------- | :-------------------------------------------- | :------------------------------------------------------ |
| **Concept**        | Manually allocating memory on the Heap.       | Tying heap memory lifetime to a stack object.           |
| **Allocation**     | `MyClass* ptr = new MyClass();`               | `auto ptr = std::make_unique<MyClass>();`               |
| **Deallocation**   | `delete ptr;` (Must be called manually)       | **Automatic!** (Done in the smart pointer's destructor) |
| **Safety**         | Error-prone: memory leaks, dangling pointers. | **Safe:** Prevents leaks, reduces errors.               |
| **Recommendation** | Avoid in new code.                            | **Strongly preferred for all new C++ code.**            |
