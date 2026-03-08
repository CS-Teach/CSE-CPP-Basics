# Stage 04 -- Arrays

## Java vs C++ Comparison

### Declaring Arrays

```java
// Java
int[] scores = {90, 85, 70, 95};
String[] names = new String[3];
names[0] = "Aria";
```

```cpp
// C++
int scores[4] = {90, 85, 70, 95};
string names[3];
names[0] = "Aria";
```

### Getting Array Length

```java
// Java
int len = scores.length;   // built-in property
```

```cpp
// C++
int len = sizeof(scores) / sizeof(scores[0]);  // sizeof trick
// There is NO .length property on C++ arrays!
```

### Passing Arrays to Functions

```java
// Java -- array knows its own length
void printScores(int[] scores) {
    for (int i = 0; i < scores.length; i++) {
        System.out.println(scores[i]);
    }
}
```

```cpp
// C++ -- array decays to pointer, you MUST pass the size separately!
void printScores(int scores[], int size) {
    for (int i = 0; i < size; i++) {
        cout << scores[i] << endl;
    }
}
```

### Bounds Checking

```java
// Java -- throws ArrayIndexOutOfBoundsException
int[] arr = {1, 2, 3};
int x = arr[10];   // runtime exception
```

```cpp
// C++ -- undefined behaviour! No exception, no crash guaranteed.
int arr[3] = {1, 2, 3};
int x = arr[10];   // compiles fine, reads garbage memory (or worse)
```

---

## Key Differences

| Concept | Java | C++ |
|---|---|---|
| Array length | `arr.length` (built-in property) | `sizeof(arr)/sizeof(arr[0])` (stack arrays only) |
| Bounds checking | `ArrayIndexOutOfBoundsException` at runtime | None -- undefined behaviour |
| Pass to function | Array carries its length | Array decays to pointer; pass size separately |
| Default values | `0`, `false`, `null` | Uninitialised -- contains garbage! |
| Array size | Can be variable (`new int[n]`) | Must be a compile-time constant (stack arrays) |
| Memory | Heap-allocated, garbage collected | Stack-allocated, fixed size, no GC |

---

## New C++ Features

### `sizeof` for Array Length

The `sizeof` operator returns the total size in bytes of a variable or type.
For a stack-allocated array, `sizeof(arr)` gives the total bytes, and
`sizeof(arr[0])` gives the size of one element. Dividing gives the count:

```cpp
int data[5] = {10, 20, 30, 40, 50};
int count = sizeof(data) / sizeof(data[0]);   // 5
```

**Warning:** This trick only works for stack arrays. Once an array is passed to
a function, it decays to a pointer and `sizeof` returns the pointer size (8
bytes on 64-bit systems), not the array size.

### Pointer Arithmetic

Array elements are stored contiguously in memory. A pointer can be moved
forward and backward through the array using arithmetic:

```cpp
int arr[4] = {10, 20, 30, 40};
int* ptr = arr;       // points to arr[0]
cout << *ptr;         // 10
cout << *(ptr + 1);   // 20
cout << *(ptr + 2);   // 30
```

---

## Pointer / Reference Note

Building on **references** (`&` alias) from Stages 01 and 03, this stage
introduces **pointers** -- a related but distinct concept:

| Feature | Reference (`int&`) | Pointer (`int*`) |
|---|---|---|
| Syntax | `int& ref = x;` | `int* ptr = &x;` |
| Access value | `ref` (transparent) | `*ptr` (must dereference) |
| Can be null? | No | Yes (`nullptr`) |
| Can be reassigned? | No (always same target) | Yes (can point elsewhere) |
| Use case | Function parameters, aliases | Arrays, dynamic memory, optional params |

The **address-of operator `&`** gets a variable's memory address.
The **dereference operator `*`** reads or writes the value at an address.

```cpp
int fuel = 100;
int* ptr = &fuel;    // ptr holds the address of fuel
cout << *ptr;        // 100 -- dereference to read the value
*ptr = 75;           // fuel is now 75
```

---

## Memory Diagram -- Array Layout

C++ arrays are stored as contiguous blocks of memory. The array name is the
address of the first element:

```
Array:  int grid[5] = {10, 20, 30, 40, 50};

Variable    Address         Value
--------    -----------     -----
grid[0]     0x7ff000        10      <-- grid (== &grid[0])
grid[1]     0x7ff004        20      <-- grid + 1
grid[2]     0x7ff008        30      <-- grid + 2
grid[3]     0x7ff00c        40      <-- grid + 3
grid[4]     0x7ff010        50      <-- grid + 4

Each int is 4 bytes, so addresses increase by 4.
Pointer arithmetic accounts for this automatically:
  *(grid + 2) == grid[2] == 30
```

---

## Exercises

| # | Exercise | Key Concepts |
|---|---|---|
| 1 | [Cargo Bay](Ex01-Cargo-Bay/) | Array declaration, `sizeof` trick, traversal, min/max |
| 2 | [Sensor Data](Ex02-Sensor-Data/) | Passing arrays to functions, array decay to pointer |
| 3 | [Memory Grid](Ex03-Memory-Grid/) | Pointers intro: `&` address-of, `*` dereference, pointer arithmetic |

### How to Compile and Run

```bash
# Compile
g++ -std=c++17 -Wall -Wextra exercise.cpp -o exercise

# Run
./exercise

# Compile and run tests
g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests
```
