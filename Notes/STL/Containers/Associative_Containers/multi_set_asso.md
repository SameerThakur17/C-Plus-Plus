# A Detailed Guide to `std::multiset` in C++

### What is `std::multiset`?

A `std::multiset` is an associative container that stores a collection of **sorted** elements, where **duplicates are allowed**. Like `std::set`, the value of an element is also its key, and the container automatically keeps the elements in a sorted order.

> **Analogy**: If a `std::set` is an exclusive club roster (unique members), a `std::multiset` is a **sorted list of exam scores for a large class**.
>
> - **Duplicates are Allowed**: Many students can get the same score. If three students score 85, the score "85" will appear three times on the list.
> - **Always Sorted**: The list is always kept in numerical order, from the lowest score to the highest. When a new score is added, it's immediately placed in its correct sorted position.
> - **Fast Operations**: You can quickly find out _how many_ students scored 85, or list all the scores above 90.

### Key Characteristics: How It Works Internally

1.  **Duplicates are Allowed**: This is the primary feature that distinguishes it from `std::set`. Inserting an element that already exists will simply add another copy of it to the container.

2.  **Automatic Sorting**: Just like `std::set`, the elements are always kept in a specific strict weak ordering (by default, ascending order using `operator<`).

3.  **Underlying Structure**: It is also implemented as a self-balancing binary search tree (like a Red-Black Tree). This guarantees the same efficient performance as `std::set`:

    - **Fast Operations**: Search, insertion, and deletion are all `$O(\log N)`.

4.  **Immutability of Elements**: You cannot directly modify an element within a `multiset`. To "change" a value, you must `erase` the old one and `insert` the new one.

### `std::multiset` vs. `std::set`: The Key Differences

| Feature              | `std::multiset`                                 | `std::set`                                          |
| :------------------- | :---------------------------------------------- | :-------------------------------------------------- |
| **Duplicates**       | **Allowed**                                     | **Not Allowed**                                     |
| **`.insert(value)`** | Always inserts a new element.                   | Only inserts if the element is not already present. |
| **`.count(value)`**  | Returns the number of occurrences (`0` to `N`). | Returns `0` or `1`.                                 |
| **`.find(value)`**   | Returns an iterator to the _first_ occurrence.  | Returns an iterator to the unique element.          |
