

---

### 🔹 **Basic Syntax**

```cpp
[capture-list] (parameters) -> return_type {
    // function body
};
```

---

### 🔹 **Explanation of Each Part**

| Part                 | Meaning                                                                                                                                        |
| -------------------- | ---------------------------------------------------------------------------------------------------------------------------------------------- |
| **`[capture-list]`** | Variables from the surrounding scope that the lambda can use. Can capture by value `[x]` or by reference `[&x]`. Optional — can be empty `[]`. |
| **`(parameters)`**   | Input parameters, just like a normal function. Optional if no parameters.                                                                      |
| **`-> return_type`** | Return type of the lambda. Optional — compiler can often **deduce it automatically**.                                                          |
| **`{ ... }`**        | Body of the function — contains the code that runs when lambda is called.                                                                      |

---



---

##  **Basic Lambda Function (No Parameters, No Capture)**

```cpp
#include <iostream>
using namespace std;

int main() {
    auto greet = []() {
        cout << "Hello, World!" << endl;
    };

    greet(); // Calling the lambda
}
```

###  Explanation:

* `[]` → No variables captured from outside.
* `()` → No parameters.
* Prints a message.

 **Output:**

```
Hello, World!
```

---

##   **Lambda Function with Parameters**

```cpp
#include <iostream>
using namespace std;

int main() {
    auto add = [](int a, int b) {
        return a + b;
    };

    cout << "Sum = " << add(5, 7) << endl;
}
```

###  Explanation:

* Takes two integers as input.
* Returns their sum.

 **Output:**

```
Sum = 12
```

---

##  **Lambda Capturing a Variable by Value**

```cpp
#include <iostream>
using namespace std;

int main() {
    int factor = 3;

    auto multiply = [factor](int x) {
        return x * factor;
    };

    cout << multiply(5) << endl; // Uses copy of factor (3)
}
```

###  Explanation:

* `[factor]` captures the variable **by value**.
* Even if `factor` changes later, the lambda keeps the old value.

 **Output:**

```
15
```

---

##  **Lambda Capturing a Variable by Reference**

```cpp
#include <iostream>
using namespace std;

int main() {
    int count = 0;

    auto increment = [&count]() {
        count++;
    };

    increment();
    increment();
    cout << "Count = " << count << endl;
}
```

###  Explanation:

* `[&count]` captures by **reference**, so the lambda can **modify** the original variable.

 **Output:**

```
Count = 2
```

---

##  **Lambda with Return Type**

```cpp
#include <iostream>
using namespace std;

int main() {
    auto divide = [](double a, double b) -> double {
        if (b == 0)
            return 0.0;
        return a / b;
    };

    cout << divide(10, 2) << endl;
}
```

###  Explanation:

* `-> double` specifies **explicit return type**.
* Useful when return type can’t be auto-deduced.

 **Output:**

```
5
```

---

##  **Using Lambda in STL Algorithm (`for_each`)**

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nums = {1, 2, 3, 4, 5};

    for_each(nums.begin(), nums.end(), [](int x) {
        cout << x * x << " ";
    });
}
```

###  Explanation:

* `for_each()` applies lambda to every element.
* Prints the square of each element.

 **Output:**

```
1 4 9 16 25
```

---

##  **Using Lambda in `sort()` (Custom Comparator)**

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nums = {3, 1, 4, 1, 5, 9};

    sort(nums.begin(), nums.end(), [](int a, int b) {
        return a > b; // Descending order
    });

    for (int n : nums)
        cout << n << " ";
}
```

 **Output:**

```
9 5 4 3 1 1
```

---

##  **Mutable Lambda**

```cpp
#include <iostream>
using namespace std;

int main() {
    int x = 10;

    auto modify = [x]() mutable {
        x += 5;
        cout << "Inside lambda: " << x << endl;
    };

    modify();
    cout << "Outside lambda: " << x << endl;
}
```

###  Explanation:

* Normally, capturing by value means the lambda can’t modify `x`.
* `mutable` allows modifying the **captured copy** inside the lambda (not the original variable).

 **Output:**

```
Inside lambda: 15
Outside lambda: 10
```

---

##  **Generic Lambda (C++14 and later)**

```cpp
#include <iostream>
using namespace std;

int main() {
    auto add = [](auto a, auto b) {
        return a + b;
    };

    cout << add(2, 3) << endl;     // int
    cout << add(2.5, 3.5) << endl; // double
}
```

 **Output:**

```
5
6
```

---

##  **Lambda Inside Another Function**

```cpp
#include <iostream>
using namespace std;

void performOperation(int x, int y, auto op) {
    cout << "Result: " << op(x, y) << endl;
}

int main() {
    performOperation(10, 5, [](int a, int b) { return a + b; }); // addition
    performOperation(10, 5, [](int a, int b) { return a * b; }); // multiplication
}
```

 **Output:**

```
Result: 15
Result: 50
```

---

###  Summary Table:

| Example | Concept              | Capture   | Use Case                        |
| ------- | -------------------- | --------- | ------------------------------- |
| 1       | Basic lambda         | None      | Simple inline function          |
| 2       | With parameters      | None      | Replaces small helper functions |
| 3       | Capture by value     | Copy      | Use constants from outer scope  |
| 4       | Capture by reference | Reference | Modify outer variable           |
| 5       | Return type          | N/A       | Specify type manually           |
| 6       | In `for_each()`      | None      | Loop over containers            |
| 7       | In `sort()`          | None      | Custom sorting logic            |
| 8       | Mutable              | Value     | Modify captured copy            |
| 9       | Generic              | Auto      | Flexible argument types         |
| 10      | Function argument    | Varies    | Pass logic dynamically          |

---

