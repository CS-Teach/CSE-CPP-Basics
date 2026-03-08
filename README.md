# CSE-CPP-Basics: C++ for Java Developers

## A Space Exploration Adventure

> *"The cosmos is within us. We are made of star-stuff."* -- Carl Sagan

Welcome aboard, cadet. You already speak Java -- now it is time to learn the language that powers spacecraft guidance systems, game engines, and operating systems. **C++** gives you direct control over the machine, and with great power comes... manual memory management.

This course is designed for students who are already comfortable with **Java** and object-oriented programming. Rather than starting from scratch, we will leverage what you already know and focus on **where C++ diverges from Java** -- the syntax shifts, the new capabilities, and the critical differences that matter. Each stage of the course is themed around a deep-space mission, so you will be programming star maps, calculating orbital trajectories, and managing fleet inventories as you learn.

Every exercise is **test-driven**. You write code, you run the tests, the tests tell you if your spacecraft is on course or drifting into the void.

---

## Prerequisites

Before launching into this course, make sure you have the following on board:

- **Java fundamentals** -- variables, types, conditionals, loops, arrays, and basic I/O
- **Basic OOP concepts** -- classes, objects, constructors, methods, and encapsulation
- **A C++17-compatible compiler** -- `g++` (GCC) or `clang++` installed on your system
- **A terminal** -- you will be compiling and running from the command line
- **A text editor or IDE** -- VS Code with the C/C++ extension is recommended

---

## How to Compile and Run Tests

Each stage contains a `tests.cpp` file. To compile and run the tests for any stage:

```bash
g++ -std=c++17 -Wall -Wextra -o test tests.cpp && ./test
```

| Flag | Purpose |
|------|---------|
| `-std=c++17` | Use the C++17 standard |
| `-Wall` | Enable all common warnings |
| `-Wextra` | Enable extra warnings beyond `-Wall` |
| `-o test` | Name the output executable `test` |

If the compilation succeeds, `./test` runs the executable immediately. If it fails, read the compiler errors carefully -- C++ compiler messages are verbose but informative.

---

## Course Structure

Your mission progresses through 7 stages, each building on the last. Complete the exercises in order -- later stages assume mastery of earlier concepts.

| Stage | Directory | Topic | Exercises | Mission Briefing |
|:-----:|-----------|-------|:---------:|------------------|
| 1 | `Stage-01-Variables` | Variables & Types | 6 | Log your first stellar coordinates and crew data into the ship's computer. |
| 2 | `Stage-02-Conditionals` | Conditionals & Logic | 6 | Program the navigation AI to make decisions -- route around asteroids, assess threat levels, and authorize docking procedures. |
| 3 | `Stage-03-Loops` | Loops & Iteration | 6 | Run sensor sweeps, count down launch sequences, and iterate through star system catalogs. |
| 4 | `Stage-04-Arrays` | Arrays & C-Strings | 6 | Manage fixed-size cargo manifests, crew rosters, and signal frequency banks using raw arrays. |
| 5 | `Stage-05-Classes` | Classes & Objects | 6 | Design spacecraft, crew members, and mission plans as full-fledged C++ objects with constructors, methods, and encapsulation. |
| 6 | `Stage-06-Vectors` | Vectors & Dynamic Data | 6 | Upgrade to dynamic collections -- build expandable fleet registries, growing star charts, and flexible inventory systems. |
| 7 | `Stage-07-File-IO` | File I/O & Streams | 6 | Read mission logs from disk, write sensor data to files, and parse incoming transmissions from deep space. |

**Total: 42 exercises across 7 stages.**

---

## Java to C++ Quick Reference

This cheat sheet covers the most common translations from Java to C++. Keep it handy as you work through the exercises.

### Hello World

**Java:**
```java
public class Main {
    public static void main(String[] args) {
        System.out.println("Hello, Galaxy!");
    }
}
```

**C++:**
```cpp
#include <iostream>

int main() {
    std::cout << "Hello, Galaxy!" << std::endl;
    return 0;
}
```

Key differences: No class wrapper required. `#include` instead of `import`. The `main` function returns an `int`. The `std::` prefix is a **namespace** (like a Java package).

---

### Common Types

| Java | C++ | Notes |
|------|-----|-------|
| `int` | `int` | Same -- 4 bytes on most systems |
| `double` | `double` | Same -- 8 bytes |
| `boolean` | `bool` | Different keyword, same idea |
| `char` | `char` | Same -- single character |
| `String` | `std::string` | Requires `#include <string>` |
| `final` | `const` | Declares a constant value |

```cpp
#include <string>

int crewCount = 7;
double fuelLevel = 84.5;
bool shieldsUp = true;
char sectorCode = 'A';
std::string shipName = "ISS Odyssey";
const int MAX_WARP = 9;
```

---

### Console I/O

**Java (output):**
```java
System.out.println("Fuel: " + fuelLevel);
```

**C++ (output):**
```cpp
#include <iostream>
std::cout << "Fuel: " << fuelLevel << std::endl;
```

**Java (input):**
```java
Scanner scanner = new Scanner(System.in);
String name = scanner.nextLine();
int age = scanner.nextInt();
```

**C++ (input):**
```cpp
#include <iostream>
#include <string>

std::string name;
int age;
std::getline(std::cin, name);  // read full line
std::cin >> age;                // read single value
```

Note: `<<` is the **insertion operator** (output), `>>` is the **extraction operator** (input). Think of them as arrows showing the direction data flows.

---

### String Comparison

This is one of the most important differences. In Java, `==` compares object references, so you must use `.equals()` for content comparison. In C++, `==` on `std::string` compares the actual content.

**Java:**
```java
String a = "Mars";
String b = "Mars";
if (a.equals(b)) { ... }   // correct
if (a == b)      { ... }   // WRONG -- compares references
```

**C++:**
```cpp
std::string a = "Mars";
std::string b = "Mars";
if (a == b) { ... }   // correct -- compares content!
```

This is one area where C++ is actually simpler than Java.

---

### Arrays

**Java:**
```java
int[] readings = new int[5];
int[] readings = {10, 20, 30, 40, 50};
System.out.println(readings.length);  // built-in length
```

**C++ (C-style arrays):**
```cpp
int readings[5];
int readings[] = {10, 20, 30, 40, 50};
// No built-in .length! You must track size yourself.
int size = sizeof(readings) / sizeof(readings[0]);  // manual calculation
```

**C++ (std::array -- preferred for fixed size):**
```cpp
#include <array>
std::array<int, 5> readings = {10, 20, 30, 40, 50};
std::cout << readings.size();  // built-in size method
```

**C++ (std::vector -- preferred for dynamic size):**
```cpp
#include <vector>
std::vector<int> readings = {10, 20, 30, 40, 50};
readings.push_back(60);       // dynamically grows
std::cout << readings.size(); // built-in size method
```

---

### No Garbage Collection

This is the big one. In Java, the garbage collector automatically frees memory you are no longer using. C++ has **no garbage collector**. If you allocate memory with `new`, you must free it with `delete`.

**Java:**
```java
int[] data = new int[100];
// ... use it ...
// garbage collector handles cleanup -- you do nothing
```

**C++:**
```cpp
int* data = new int[100];
// ... use it ...
delete[] data;  // YOU must free the memory, or it leaks!
```

In this course, we mostly avoid raw `new`/`delete` and use safer alternatives like stack variables and `std::vector`. But you should understand that **memory management is your responsibility in C++**. The ship does not clean itself.

---

### References and Pointers (Brief Intro)

Java passes object variables by reference automatically (technically, it passes the reference by value). C++ gives you explicit control:

**Reference** (`&`) -- an alias for an existing variable. Cannot be null. Cannot be reassigned.
```cpp
int fuel = 100;
int& fuelRef = fuel;   // fuelRef IS fuel
fuelRef = 50;           // fuel is now 50
```

**Pointer** (`*`) -- stores a memory address. Can be null. Can be reassigned.
```cpp
int fuel = 100;
int* fuelPtr = &fuel;   // fuelPtr points to fuel's address
*fuelPtr = 50;          // fuel is now 50 (dereferencing)
```

Do not worry if this feels alien right now. The course introduces these concepts gradually, as shown in the progression table below.

---

### Compilation

**Java (two steps):**
```bash
javac Main.java    # compile to bytecode (.class)
java Main          # run on JVM
```

**C++ (compile to native binary):**
```bash
g++ -std=c++17 -o program main.cpp   # compile to native executable
./program                              # run directly -- no VM needed
```

C++ compiles to **native machine code**. There is no virtual machine. Your program talks directly to the hardware -- which is why C++ is used for systems where performance is critical, like spacecraft navigation and real-time simulations.

---

## Pointer & Reference Progression

These concepts are introduced gradually across the course. You will not encounter raw pointers until you have a solid foundation.

| Stage | Concept | What You Learn |
|:-----:|---------|----------------|
| 1 | Value variables | All variables live on the stack. Simple assignments copy values. |
| 2 | `const` values | Immutable data -- like `final` in Java. |
| 3 | Range-based `for` with `auto` | Iterate without worrying about pointer arithmetic. |
| 4 | Array decay | Arrays passed to functions "decay" to pointers -- your first brush with addresses. |
| 5 | `this` pointer | Inside a class method, `this` is a pointer to the current object (like Java's `this`, but it is a pointer, not a reference). |
| 5 | Pass by reference (`&`) | Pass objects to functions without copying. Efficient and safe. |
| 6 | Iterators | Generalized pointers that traverse containers. |
| 7 | File stream references | Passing `ifstream&` and `ofstream&` to functions -- real-world reference usage. |

By the time you complete all 7 stages, you will have a working understanding of how C++ manages memory and data at a level Java intentionally hides from you.

---

## Running All Tests

To run every test across all stages in sequence, execute this from the `CSE-CPP-Basics` directory:

```bash
#!/bin/bash
# run_all_tests.sh -- Execute all stage tests in sequence

passed=0
failed=0

for stage in Stage-01-Variables Stage-02-Conditionals Stage-03-Loops Stage-04-Arrays Stage-05-Classes Stage-06-Vectors Stage-07-File-IO; do
    echo "========================================"
    echo "  Testing: $stage"
    echo "========================================"

    if [ -f "$stage/tests.cpp" ]; then
        if g++ -std=c++17 -Wall -Wextra -o "$stage/test" "$stage/tests.cpp" 2>&1; then
            if ./"$stage/test"; then
                echo "PASSED: $stage"
                ((passed++))
            else
                echo "FAILED: $stage (test execution failed)"
                ((failed++))
            fi
            rm -f "$stage/test"
        else
            echo "FAILED: $stage (compilation failed)"
            ((failed++))
        fi
    else
        echo "SKIPPED: $stage (no tests.cpp found)"
    fi

    echo ""
done

echo "========================================"
echo "  Results: $passed passed, $failed failed"
echo "========================================"
```

Save the script above as `run_all_tests.sh` in the `CSE-CPP-Basics` directory, then:

```bash
chmod +x run_all_tests.sh
./run_all_tests.sh
```

---

## Tips for the Voyage

1. **Read compiler errors from top to bottom.** The first error is usually the real one; the rest are often cascading failures.
2. **Semicolons are mandatory.** Every statement ends with `;`. Forgetting one produces cryptic errors.
3. **`#include` everything you use.** Unlike Java, C++ does not auto-import. Need `std::string`? Include `<string>`. Need `std::vector`? Include `<vector>`.
4. **`std::endl` vs `"\n"`.** Both create a newline, but `std::endl` also flushes the buffer. For most exercises, either works.
5. **When in doubt, compile often.** Small, frequent compilations catch errors early before they compound.

---

*Ad astra per aspera* -- to the stars through difficulties. Good luck, cadet.
