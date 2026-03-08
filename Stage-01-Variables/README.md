# Stage 01 -- Variables & Types

## Java vs C++ Side-by-Side

### Hello World

```java
// Java
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        System.out.println("Hello, Space!");
    }
}
```

```cpp
// C++
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, Space!" << endl;
    return 0;
}
```

### Variable Declarations

```java
// Java
String name = "Aria Nova";
int age = 34;
double health = 97.5;
char rank = 'A';
boolean isActive = true;
```

```cpp
// C++
string name = "Aria Nova";
int age = 34;
double health = 97.5;
char rank = 'A';
bool isActive = true;
```

### Console Output

```java
// Java
System.out.println("Name: " + name);
System.out.println("Age: " + age);
```

```cpp
// C++
cout << "Name: " << name << endl;
cout << "Age: " << age << endl;
```

### Console Input

```java
// Java
Scanner scanner = new Scanner(System.in);
String line = scanner.nextLine();
int number = scanner.nextInt();
```

```cpp
// C++
string line;
getline(cin, line);
int number;
cin >> number;
```

### Constants

```java
// Java
final double GRAVITY = 9.81;
```

```cpp
// C++
const double GRAVITY = 9.81;
```

---

## Key Differences

| Concept | Java | C++ |
|---|---|---|
| Include/Import | `import java.util.Scanner;` | `#include <iostream>` |
| Print to console | `System.out.println()` | `cout << ... << endl;` |
| Read from console | `Scanner` + `nextLine()` | `cin >>` or `getline(cin, var)` |
| String type | `String` (capital S, object) | `std::string` (lowercase, `#include <string>`) |
| Boolean type | `boolean` | `bool` |
| Constants | `final` keyword | `const` keyword |
| Auto-boxing | `int` <-> `Integer` automatic | No auto-boxing; primitives only |
| Entry point | `public static void main(String[] args)` | `int main()` |
| Return value | `main` returns void | `main` returns `int` (0 = success) |
| Namespaces | Packages | `using namespace std;` or `std::` prefix |

---

## New C++ Features (Not in Java)

### The `auto` Keyword

C++ can infer the type of a variable from its initialiser. Java added `var` in
Java 10, but C++ has had `auto` since C++11.

```cpp
auto speed = 299792458;    // int
auto pi    = 3.14159;      // double
auto name  = string("Io"); // std::string
```

### `const` -- Compile-Time Constants

Unlike Java's `final`, C++ `const` is enforced at compile time for primitive
types and can appear in more places (parameters, return types, member
functions).

```cpp
const double AU_TO_KM = 149597870.7;
// AU_TO_KM = 100.0;  // compiler error!
```

### References (`&`)

A reference is an alias for an existing variable. Java has no equivalent for
primitives -- in Java, primitives are always copied. In C++, a reference lets
you operate directly on the original variable.

```cpp
int fuel = 100;
int& fuelRef = fuel;  // fuelRef IS fuel
fuelRef -= 25;        // fuel is now 75
```

References are especially useful for function parameters:

```cpp
void refuel(int& tank) {
    tank = 100;  // modifies the caller's variable
}
```

---

## Exercises

| Exercise | Topic | Key Concepts |
|---|---|---|
| Ex01-Crew-Stats | Basic types & I/O | `string`, `int`, `double`, `char`, `bool`, `cout`, `cin` |
| Ex02-Planet-Data | Constants & casting | `const`, `static_cast`, string operations |
| Ex03-Ship-Coordinates | References | `int&` references, swap function, alias behaviour |

### How to Compile and Run

```bash
# Compile
g++ -std=c++17 -Wall -Wextra exercise.cpp -o exercise

# Run
./exercise

# Compile and run tests
g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests
```
