# Stage 06 -- Vectors

## Java vs C++ Side-by-Side

### ArrayList vs vector

```java
// Java
import java.util.ArrayList;

ArrayList<String> log = new ArrayList<>();
log.add("Launch");
log.add("Orbit");
System.out.println(log.size());     // 2
System.out.println(log.get(0));     // "Launch"
log.remove(0);
```

```cpp
// C++
#include <vector>
#include <string>

vector<string> log;
log.push_back("Launch");
log.push_back("Orbit");
cout << log.size() << endl;    // 2
cout << log.at(0) << endl;    // "Launch"
log.erase(log.begin());
```

### Sorting with a Comparator

```java
// Java
Collections.sort(crew, (a, b) -> b.skill - a.skill);
```

```cpp
// C++
sort(crew.begin(), crew.end(),
     [](const CrewEntry& a, const CrewEntry& b) {
         return a.skill > b.skill;
     });
```

---

## Key Differences

| Concept | Java | C++ |
|---|---|---|
| Include | `import java.util.ArrayList;` | `#include <vector>` |
| Create | `ArrayList<String> list = new ArrayList<>();` | `vector<string> list;` |
| Add element | `list.add(item)` | `list.push_back(item)` |
| Get element (checked) | `list.get(i)` | `list.at(i)` |
| Get element (unchecked) | N/A | `list[i]` (fast, no bounds check) |
| Size | `list.size()` (returns `int`) | `list.size()` (returns `size_t`) |
| Remove by index | `list.remove(i)` | `list.erase(list.begin() + i)` |
| Primitives | `ArrayList<Integer>` (autoboxing) | `vector<int>` (no autoboxing needed) |
| Sort with lambda | `Collections.sort(list, (a, b) -> ...)` | `sort(list.begin(), list.end(), [](...)  { ... })` |
| Search | `list.indexOf(item)` | Manual loop or `std::find(begin, end, item)` |

---

## New C++ Features

### Lambdas for sort / find

C++ lambdas are anonymous functions you pass to algorithms like `sort` and
`find_if`. The `[]` is the **capture list** (what variables from the surrounding
scope the lambda can access):

```cpp
#include <algorithm>

// Sort descending by skill level
sort(crew.begin(), crew.end(),
     [](const CrewEntry& a, const CrewEntry& b) {
         return a.skillLevel > b.skillLevel;
     });
```

In Java, the equivalent is a lambda expression: `(a, b) -> a.skill - b.skill`.
The C++ syntax is more verbose but follows the same idea.

### auto& in Range-For over Vectors

When iterating over a vector of objects, use `auto&` to get a **reference** to
each element. Without `&`, you get a **copy** -- changes won't affect the
original vector:

```cpp
// WRONG -- 'ship' is a copy; changes are lost
for (auto ship : fleet) {
    ship.fuelLevel = 100;   // modifies the copy, not the vector element!
}

// RIGHT -- 'ship' is a reference to the actual vector element
for (auto& ship : fleet) {
    ship.fuelLevel = 100;   // modifies the vector element in-place
}

// READ-ONLY -- const auto& for safety when you only need to read
for (const auto& ship : fleet) {
    ship.display();         // read-only access, no accidental modification
}
```

---

## Reference Note

Building on references from Stage 03 (pass-by-reference with `&`), this stage
uses `auto&` to modify vector elements in-place during range-for loops. The
concept is the same -- `&` creates an alias to existing data rather than a copy
-- but now applied to iteration over collections.

| Pattern | Meaning | Use case |
|---|---|---|
| `auto x : vec` | Copy of each element | Reading primitives (`int`, `double`) |
| `auto& x : vec` | Reference to each element | Modifying elements in-place |
| `const auto& x : vec` | Read-only reference | Reading objects efficiently (no copy) |

---

## Exercises

| # | Exercise | Key Concepts |
|---|---|---|
| 1 | [Mission Log](Ex01-Mission-Log/) | `vector<T>`, `push_back`, `size`, `at`, `[]`, range-for, `empty` |
| 2 | [Crew Roster](Ex02-Crew-Roster/) | `sort` with lambdas, linear search, `erase`, `begin`/`end` iterators |
| 3 | [Fleet Registry](Ex03-Fleet-Registry/) | Vector of objects, `auto&` vs `const auto&`, modify in-place, return pointer |

### How to Compile and Run

```bash
# Compile
g++ -std=c++17 -Wall -Wextra exercise.cpp -o exercise

# Run
./exercise

# Compile and run tests
g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests
```
