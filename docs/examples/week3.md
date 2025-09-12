# Week 3 Example: Templates & Advanced Functions

## Practice Question

**Generic Statistics Calculator**

Write a set of template functions and classes to compute basic statistics (mean, median, mode) for a container of numeric values. Your solution should:

- Use function templates to support different numeric types (int, double, etc.).
- Use class templates to create a `Statistics` class that works with any STL container (e.g., `std::vector`, `std::list`).
- Use iterators to traverse the container.
- Demonstrate usage with both `std::vector<int>` and `std::list<double>`.
- Implement at least one variadic template function to compute the sum of any number of arguments.

**Bonus:**  
- Use STL algorithms (`std::sort`, `std::accumulate`, etc.) where appropriate.
- Make your code exception-safe and efficient.

---

## Example Usage

```cpp
std::vector<int> v = {1, 2, 2, 3, 4};
Statistics<std::vector<int>> stats_v(v);
std::cout << stats_v.mean() << std::endl;
std::cout << stats_v.median() << std::endl;
std::cout << stats_v.mode() << std::endl;

std::list<double> l = {1.5, 2.5, 2.5, 3.5};
Statistics<std::list<double>> stats_l(l);
std::cout << stats_l.mean() << std::endl;
std::cout << stats_l.median() << std::endl;
std::cout << stats_l.mode() << std::endl;

// Variadic sum
auto s = variadic_sum(1, 2, 3, 4.5); // returns 10.5
```

# Week 3 Learnings & Progress

## Concepts Practiced

- **Function Templates:**  
  Created generic functions for statistics and sum, supporting multiple numeric types.

- **Class Templates:**  
  Built a `Statistics` class that works with any STL container (e.g., `std::vector`, `std::list`).

- **Type Traits & SFINAE:**  
  Used `std::enable_if` and type traits to restrict templates to arithmetic types.

- **Iterators:**  
  Accessed container elements generically using iterators and range-based for loops.

- **STL Algorithms:**  
  Applied `std::sort`, `std::accumulate`, and other algorithms for calculations.

- **Tag Dispatching:**  
  Differentiated logic for sorting based on container type (`std::list` vs. `std::vector`).

- **Exception Safety:**  
  Considered empty containers and type restrictions for robust code.

- **Variadic Templates:**  
  Implemented a function to sum any number of arguments.

---

## Progress

- Practiced generic programming and template specialization.
- Improved understanding of STL containers and their differences.
- Learned how to write type-safe, reusable code for statistics.
- Explored advanced template techniques for real