

# Custom Shared Pointer Implementation in C++

This project demonstrates a simplified implementation of a shared pointer similar to `std::shared_ptr`.

## Concepts Demonstrated

- RAII (Resource Acquisition Is Initialization)
- Reference Counting
- Copy Constructor
- Move Constructor
- Copy & Move Assignment
- Operator Overloading
- Memory Management

## Features

- Automatic deletion when reference count reaches zero
- Shared ownership of dynamically allocated objects
- Supports copy and move semantics
- Provides `get()`, `reset()`, and `use_count()` functions

## Example Usage

SharedPtr<Test> p1(new Test());

SharedPtr<Test> p2 = p1;

std::cout << p1.use_count();
