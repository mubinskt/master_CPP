# Week 1 Examples: Core Language Foundations

## Example 1: Pointer Basics

```cpp
int a = 10;
int* p = &a;
std::cout << *p << std::endl; // Output: 10
```

## Example 2: Reference Usage

```cpp
void increment(int& x) { x++; }
int val = 5;
increment(val);
// val is now 6
```

## Example 3: Simple Lambda

```cpp
auto add = [](int x, int y) { return x + y; };
std::cout << add(2, 3) << std::endl; // Output: 5
```

## Example 4: RAII with std::unique_ptr

```cpp
#include <memory>
std::unique_ptr<int> ptr(new int(42));
std::cout << *ptr << std::endl; // Output: 42
```
