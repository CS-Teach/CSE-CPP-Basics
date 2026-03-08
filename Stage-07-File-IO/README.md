# Stage 07 -- File IO

## Java vs C++ Side-by-Side

### FileWriter vs ofstream (Writing)

```java
// Java
import java.io.FileWriter;
import java.io.BufferedWriter;

try (BufferedWriter writer = new BufferedWriter(new FileWriter("log.txt"))) {
    writer.write("Entry 1");
    writer.newLine();
    writer.write("Entry 2");
    writer.newLine();
}  // auto-closed by try-with-resources
```

```cpp
// C++
#include <fstream>

ofstream out("log.txt");
out << "Entry 1" << endl;
out << "Entry 2" << endl;
// auto-closed when 'out' goes out of scope (RAII)
```

### BufferedReader vs ifstream (Reading)

```java
// Java
import java.io.BufferedReader;
import java.io.FileReader;

try (BufferedReader reader = new BufferedReader(new FileReader("log.txt"))) {
    String line;
    while ((line = reader.readLine()) != null) {
        System.out.println(line);
    }
}
```

```cpp
// C++
#include <fstream>
#include <string>

ifstream in("log.txt");
string line;
while (getline(in, line)) {
    cout << line << endl;
}
```

---

## Key Differences

| Concept | Java | C++ |
|---|---|---|
| Write to file | `BufferedWriter` + `FileWriter` | `ofstream` (output file stream) |
| Read from file | `BufferedReader` + `FileReader` | `ifstream` (input file stream) |
| Read & write | Separate reader/writer objects | `fstream` (both directions) |
| Auto-close | `try-with-resources` | RAII -- file closes when variable goes out of scope |
| Read a line | `reader.readLine()` | `getline(stream, stringVar)` |
| Check open | try/catch `IOException` | `stream.is_open()` returns bool |
| Append mode | `new FileWriter("f.txt", true)` | `ofstream out("f.txt", ios::app)` |
| Write a line | `writer.write(s); writer.newLine();` | `out << s << endl;` |
| Parse CSV fields | `line.split(",")` | `getline(stringstream, field, ',')` |
| Delete a file | `new File("f.txt").delete()` | `remove("f.txt")` (from `<cstdio>`) |

---

## New C++ Features

### getline -- Reading Lines and Delimited Fields

`getline` reads a full line from a stream (stopping at `'\n'`). It can also
split on a custom delimiter, which is useful for parsing CSV data:

```cpp
#include <string>
#include <sstream>

// Read a full line from a file
string line;
getline(inFile, line);

// Split a line on commas using a stringstream
stringstream ss(line);
string field;
while (getline(ss, field, ',')) {
    cout << field << endl;
}
```

In Java, you would use `line.split(",")` to get an array of strings. In C++,
there is no built-in `split`, so you wrap the line in a `stringstream` and use
`getline` with the `','` delimiter to extract each field one at a time.

### stringstream -- Treating Strings as Streams

A `stringstream` lets you read from or write to a `string` using the same `>>`
and `<<` operators you use with `cin` and `cout`. This is especially handy for
parsing mixed data types from a single line:

```cpp
#include <sstream>

string data = "Sirius 8.61 -1.46";
stringstream ss(data);

string name;
double distance, magnitude;
ss >> name >> distance >> magnitude;
// name = "Sirius", distance = 8.61, magnitude = -1.46
```

---

## Exercises

| # | Exercise | Key Concepts |
|---|---|---|
| 1 | [Ship Log](Ex01-Ship-Log/) | `ofstream`, `ifstream`, `getline`, `ios::app`, RAII auto-close |
| 2 | [Star Chart](Ex02-Star-Chart/) | CSV parsing, `stringstream`, `getline` with delimiter, structs + file IO |

### How to Compile and Run

```bash
# Compile
g++ -std=c++17 -Wall -Wextra exercise.cpp -o exercise

# Run
./exercise

# Compile and run tests
g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests
```
