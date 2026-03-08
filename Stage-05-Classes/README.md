# Stage 05 -- Classes

## Java vs C++ Side-by-Side

### A Simple Class

```java
// Java
public class Spaceship {
    public String name;
    public int crew;

    public Spaceship(String name, int crew) {
        this.name = name;
        this.crew = crew;
    }

    public void display() {
        System.out.println(name + " (crew: " + crew + ")");
    }
}

// Usage — always heap-allocated with 'new'
Spaceship ship = new Spaceship("Nova", 50);
ship.display();
```

```cpp
// C++
class Spaceship {
public:
    string name;
    int crew;

    Spaceship(string n, int c) : name(n), crew(c) {}

    void display() {
        cout << name << " (crew: " << crew << ")" << endl;
    }
};  // <-- semicolon required!

// Usage — stack-allocated by default (no 'new' needed)
Spaceship ship("Nova", 50);
ship.display();
```

---

## Key Differences

| Concept | Java | C++ |
|---|---|---|
| Object creation | `new Spaceship(...)` always | `Spaceship s(...)` on stack; `new` only for heap |
| Header separation | Single `.java` file per class | Traditionally `.h` + `.cpp`; we use single files here |
| Class body terminator | `}` | `};` (semicolon required!) |
| Default access | Members are package-private | Members are **private** by default |
| Garbage collection | Automatic (JVM GC) | None -- you manage memory (or use smart pointers) |
| Method dispatch | All methods virtual by default | Must explicitly mark `virtual` |
| `this` keyword | `this.field` | `this->field` (pointer, not reference); rarely needed |

---

## Stack vs Heap Allocation

In Java, **all** objects are created on the heap with `new`, and the garbage
collector cleans them up automatically. In C++, you choose:

```cpp
// Stack allocation — automatic cleanup when scope ends (PREFERRED)
{
    Spaceship scout("Scout", 5);
    scout.display();
}   // scout is destroyed here automatically

// Heap allocation — manual cleanup required
Spaceship* ship = new Spaceship("Cruiser", 100);
ship->display();       // use -> with pointers
delete ship;           // YOU must free the memory!

// Smart pointer — automatic heap cleanup (MODERN C++)
unique_ptr<Spaceship> smart = make_unique<Spaceship>("Sentinel", 80);
smart->display();
// automatically deleted when smart goes out of scope
```

**Rule of thumb:** Use stack allocation unless you have a reason not to.

---

## Constructor Syntax -- Initializer Lists

C++ constructors use **initializer lists** (the `: field(value)` syntax) to
initialize members before the constructor body runs. This is more efficient
than assigning inside the body.

```cpp
class CrewMember {
    string name;
    int health;
public:
    // Initializer list — preferred in C++
    CrewMember(string n, int hp) : name(n), health(hp) {}

    // Equivalent but less efficient (assigns after default construction)
    // CrewMember(string n, int hp) {
    //     name = n;      // default-constructs name, then reassigns
    //     health = hp;
    // }
};
```

In Java you write `this.name = n;` inside the constructor body. In C++, the
initializer list approach avoids unnecessary default construction.

---

## Pointer / Reference Preview

Ex04 introduces **object pointers** -- the C++ equivalent of Java's object
references. Key concepts:

- `new` / `delete` -- heap allocation and manual cleanup
- `->` operator -- access members through a pointer (like `.` but for pointers)
- `unique_ptr` -- a smart pointer that auto-deletes (modern C++ best practice)

---

## Exercises

| Exercise | Topic | Key Concepts |
|---|---|---|
| Ex01-Spaceship | Basic class | Class definition, constructors, initializer lists, stack allocation |
| Ex02-Crew-Member | Encapsulation | Private members, getters/setters, `const` methods |
| Ex03-Ship-Hierarchy | Inheritance | `virtual`, `override`, base/derived classes, polymorphism |
| Ex04-Fleet-Command | Object pointers | `new`/`delete`, `->` operator, `unique_ptr`, stack vs heap |

### How to Compile and Run

```bash
# Compile
g++ -std=c++17 -Wall -Wextra exercise.cpp -o exercise

# Run
./exercise

# Compile and run tests
g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests
```
