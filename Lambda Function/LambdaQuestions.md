
---

##  **Level 1 — Basic Lambda Questions**

These help you get comfortable with lambda syntax and calling.

1. **Simple Lambda**

   * Write a lambda that prints **"Hello from Lambda!"** when called.

2. **Sum of Two Numbers**

   * Create a lambda that takes two integers and returns their sum.
   * Call it with `(5, 7)` and print the result.

3. **Square Function**

   * Define a lambda that takes one integer and returns its square.

4. **Inline Lambda Call**

   * Write a lambda directly inside `cout` (without assigning it to a variable) to print `"Lambda in action!"`.

5. **Explicit Return Type**

   * Create a lambda that divides two integers and returns a **double** result using the `-> double` return type.

---

##  **Level 2 — Intermediate Lambda Questions**

These test captures and parameter passing.

6. **Capture by Value**

   * Declare `int factor = 5;`
   * Write a lambda that multiplies a number by `factor`.
   * Change `factor` after lambda definition and observe the output. Explain why it doesn’t change.

7. **Capture by Reference**

   * Same as above, but use `[&factor]`.
   * Now modify `factor` after lambda creation — observe how output changes.

8. **Mutable Lambda**

   * Write a lambda that captures `int x = 10` **by value**, but uses `mutable` to increase it by 5 inside.
   * Print `x` inside and outside to see the difference.

9. **Generic Lambda (C++14+)**

   * Write a lambda using `auto` parameters that adds two numbers of **different types** (like `int` and `double`).

10. **Return Type Inference**

    * Create a lambda that returns:

      * `a + b` if `a > b`
      * `a - b` otherwise
    * Without specifying the return type explicitly.

---

##  **Level 3 — Advanced Lambda Applications**

These apply lambdas to real use cases (mostly STL-based).

11. **Using `for_each()`**

    * Given a vector `{1,2,3,4,5}`, use `for_each()` with a lambda to print squares of all elements.

12. **Using `count_if()`**

    * Count how many numbers in `{2, 5, 7, 8, 10, 13}` are **even** using a lambda.

13. **Using `sort()`**

    * Sort a vector of integers `{3, 1, 4, 1, 5, 9}` in **descending order** using a lambda comparator.

14. **Custom Condition Filtering**

    * Given a vector `{10, 15, 20, 25, 30}`, use a lambda inside a loop to print only numbers divisible by both 3 and 5.

15. **Sum of Elements (with capture)**

    * Use a lambda with `for_each()` and capture a variable `sum` **by reference** to accumulate the sum of vector elements.

16. **Lambda Inside Function**

    * Write a function `applyOperation(int a, int b, auto operation)` that takes a lambda and applies it.
    * Call it with lambdas for `+`, `-`, and `*`.

17. **Lambda Returning Lambda (Nested Lambda)**

    * Write a lambda that returns another lambda.
      Example: outer lambda takes `factor`, returns inner lambda that multiplies a number by `factor`.

18. **Capture Multiple Variables**

    * Capture both `x` and `y` (by value) in a lambda that prints their sum and product.

19. **Lambda in `remove_if()`**

    * Given `{1,2,3,4,5,6,7,8}`, remove all **odd numbers** using `remove_if()` and a lambda.

20. **Lambda with Default Parameters (C++20+)**

    * Write a lambda with a default parameter value:
      Example: `[](int a, int b = 10) { return a + b; };`

---

## 🧠 Bonus Conceptual Questions

(These are for understanding and interviews.)

21. What is the difference between **capture by value** and **capture by reference**?
22. What does the keyword **`mutable`** do in a lambda?
23. How are lambdas implemented internally by the compiler?
24. Why is `auto` used to store lambdas instead of explicitly declaring their type?
25. Can a lambda be used as a parameter to another function? Explain with an example.

---

