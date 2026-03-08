# Stage 02 -- Conditionals

## Java vs C++ Comparison

### if / else

```java
// Java
String status = "GO";
if (status.equals("GO")) {
    System.out.println("Launch!");
} else if (status.equals("HOLD")) {
    System.out.println("Holding...");
} else {
    System.out.println("Scrubbed.");
}
```

```cpp
// C++
string status = "GO";
if (status == "GO") {           // == works for strings!
    cout << "Launch!" << endl;
} else if (status == "HOLD") {  // No .equals() needed
    cout << "Holding..." << endl;
} else {
    cout << "Scrubbed." << endl;
}
```

### switch

```java
// Java
switch (missionCode) {
    case 1: return "Exploration";
    case 2: return "Mining";
    default: return "Unknown";
}
```

```cpp
// C++  (identical syntax)
switch (missionCode) {
    case 1: return "Exploration";
    case 2: return "Mining";
    default: return "Unknown";
}
```

### Enums

```java
// Java
enum SecurityLevel {
    CIVILIAN, CREW, OFFICER, CAPTAIN, ADMIRAL
}

SecurityLevel level = SecurityLevel.CAPTAIN;
if (level == SecurityLevel.CAPTAIN) { ... }
// Java enums are objects with methods, ordinal(), etc.
```

```cpp
// C++  (enum class -- scoped enum, introduced in C++11)
enum class SecurityLevel {
    CIVILIAN, CREW, OFFICER, CAPTAIN, ADMIRAL
};                              // <-- note the semicolon

SecurityLevel level = SecurityLevel::CAPTAIN;   // :: not .
if (level == SecurityLevel::CAPTAIN) { ... }
// Must cast to int for comparisons:
//   static_cast<int>(level)
```

### Ternary Operator

```java
// Java
String msg = (fuel > 50) ? "Nominal" : "Low";
```

```cpp
// C++  (identical syntax)
string msg = (fuel > 50) ? "Nominal" : "Low";
```

## Key Differences

| Topic | Java | C++ |
|---|---|---|
| String comparison | `s1.equals(s2)` | `s1 == s2` (operator is overloaded) |
| String `==` | Compares references (usually wrong) | Compares values (correct) |
| Enum declaration | `enum Name { ... }` | `enum class Name { ... };` (scoped) |
| Enum access | `Name.VALUE` | `Name::VALUE` |
| Enum to int | `value.ordinal()` | `static_cast<int>(value)` |
| Enum comparison | Direct `==` | Direct `==` (same type only) |
| Switch on string | Supported (Java 7+) | Not supported -- use if/else chain |

## New C++ Features

### `enum class` (Scoped Enumerations)

C++11 introduced `enum class` to fix problems with old-style C enums:

- **Scoped**: Values do not leak into the surrounding namespace. You must write
  `SecurityLevel::CAPTAIN`, not just `CAPTAIN`.
- **Strongly typed**: No implicit conversion to `int`. You must explicitly cast
  with `static_cast<int>(value)` when you need the underlying integer.
- **No accidental comparisons**: Two different `enum class` types cannot be
  compared, preventing subtle bugs.

```cpp
enum class Planet { MERCURY, VENUS, EARTH, MARS };
enum class Star   { SOL, PROXIMA, SIRIUS };

Planet p = Planet::EARTH;
// Star s = Planet::EARTH;          // ERROR -- different types
// int n = Planet::EARTH;           // ERROR -- no implicit conversion
int n = static_cast<int>(Planet::EARTH);  // OK -- n is 2
```

## Exercises

| # | Exercise | Key Concepts |
|---|---|---|
| 1 | [Mission Status](Ex01-Mission-Status/) | if/else chains, switch, string `==` |
| 2 | [Clearance Check](Ex02-Clearance-Check/) | enum class, ternary operator, compound conditions |
