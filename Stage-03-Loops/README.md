# Stage 03 -- Loops

## Java vs C++ Side-by-Side

### Standard For Loop

```java
// Java
String[] planets = {"Mercury", "Venus", "Earth"};
for (int i = 0; i < planets.length; i++) {
    System.out.println(planets[i]);
}
```

```cpp
// C++
string planets[] = {"Mercury", "Venus", "Earth"};
int numPlanets = 3;
for (int i = 0; i < numPlanets; i++) {
    cout << planets[i] << endl;
}
```

### For-Each / Range-Based For

```java
// Java — enhanced for (for-each)
for (String planet : planets) {
    System.out.println(planet);
}
```

```cpp
// C++ — range-based for (auto deduces the type)
for (auto planet : planets) {
    cout << planet << endl;
}
```

### While Loop

```java
// Java
int fuel = 100;
while (fuel > 0) {
    fuel -= 10;
}
```

```cpp
// C++  (identical syntax)
int fuel = 100;
while (fuel > 0) {
    fuel -= 10;
}
```

### Do-While Loop

```java
// Java
int attempts = 0;
do {
    attempts++;
} while (attempts < 3);
```

```cpp
// C++  (identical syntax)
int attempts = 0;
do {
    attempts++;
} while (attempts < 3);
```

### Modifying Elements In-Place

```java
// Java — for-each CANNOT modify the original array
for (int val : scores) {
    val += 10;  // modifies local copy only
}

// Java — must use index-based loop to modify
for (int i = 0; i < scores.length; i++) {
    scores[i] += 10;
}
```

```cpp
// C++ — auto (without &) copies each element (same as Java for-each)
for (auto val : scores) {
    val += 10;  // modifies copy only!
}

// C++ — auto& gives a reference to each element (modifies original!)
for (auto& val : scores) {
    val += 10;  // modifies original array!
}
```

---

## Key Differences

| Concept | Java | C++ |
|---|---|---|
| For-each syntax | `for (Type x : array)` | `for (auto x : array)` |
| Type deduction | `var` (Java 10+) | `auto` (C++11) |
| Array length | `array.length` | No built-in; track size manually |
| Modify in for-each | Not possible (copies value) | Use `auto&` to modify original |
| Range-based for | Works on arrays & Collections | Works on arrays, `std::vector`, etc. |
| Break / Continue | Same syntax | Same syntax |

---

## New C++ Features (Not in Java)

### The `auto` Keyword in Loops

The `auto` keyword tells the compiler to deduce the type automatically. In a
range-based for loop, `auto` determines the element type from the container:

```cpp
int resources[] = {5, 12, 45, 23};
for (auto r : resources) {    // auto deduces 'int'
    cout << r << endl;
}

string crew[] = {"Aria", "Kael", "Zyx"};
for (auto name : crew) {      // auto deduces 'string'
    cout << name << endl;
}
```

### Range-Based For with `auto&` -- Modify in Place

Adding `&` makes the loop variable a **reference** to each element, so changes
persist in the original array. Without `&`, each iteration works on a copy.

```cpp
int health[] = {80, 65, 90};

// WITHOUT reference -- changes are lost
for (auto val : health) {
    val += 10;  // modifies copy only!
}
// health is still {80, 65, 90}

// WITH reference -- changes persist
for (auto& val : health) {
    val += 10;  // modifies original!
}
// health is now {90, 75, 100}
```

### Reference Refresher

Stage 01 introduced references as aliases for existing variables:

```cpp
int fuel = 100;
int& fuelRef = fuel;   // fuelRef IS fuel
fuelRef -= 25;          // fuel is now 75
```

Now we use the same concept inside loops. When you write `auto& val`, the loop
variable `val` becomes a reference (alias) to each element in turn, letting you
modify the original data directly -- something Java's for-each cannot do.

---

## Exercises

| Exercise | Topic | Key Concepts |
|---|---|---|
| Ex01-Planet-Scanner | All loop types | `for`, `while`, `do-while`, range-based `for`, `auto` |
| Ex02-Star-Map | Nested loops | Nested `for`, range-based for with `auto`, grid traversal |
| Ex03-Crew-Modifier | References in loops | `auto&` vs `auto`, modifying arrays in range-for |

### How to Compile and Run

```bash
# Compile
g++ -std=c++17 -Wall -Wextra exercise.cpp -o exercise

# Run
./exercise

# Compile and run tests
g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests
```
