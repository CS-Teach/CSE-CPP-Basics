// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex01 -- Crew Stats (Tests)
// Self-contained test file -- compile and run independently:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
#include <string>
using namespace std;

// --- Test 1: String initialisation and comparison ---
void testStringInit() {
    string name = "Commander Aria Nova";
    assert(name == "Commander Aria Nova");
    assert(name.length() == 19);

    string empty;
    assert(empty == "");
    assert(empty.empty());
}

// --- Test 2: Integer arithmetic ---
void testIntArithmetic() {
    int age = 34;
    assert(age == 34);

    age += 1;
    assert(age == 35);

    // Integer division truncates, just like Java
    int result = 7 / 2;
    assert(result == 3);
}

// --- Test 3: Double precision ---
void testDoublePrecision() {
    double health = 97.5;
    assert(health > 97.0 && health < 98.0);

    // Floating-point division keeps the fractional part
    double ratio = 7.0 / 2.0;
    assert(ratio > 3.49 && ratio < 3.51);

    double sum = 0.1 + 0.2;
    // Classic floating-point: 0.1 + 0.2 != 0.3 exactly
    assert(sum > 0.29 && sum < 0.31);
}

// --- Test 4: Char comparison ---
void testCharComparison() {
    char rank = 'A';
    assert(rank == 'A');
    assert(rank == 65);  // ASCII value

    char next = rank + 1;
    assert(next == 'B');

    assert('a' > 'A');  // lowercase has higher ASCII value
}

// --- Test 5: Bool logic ---
void testBoolLogic() {
    bool isActive = true;
    assert(isActive);
    assert(!isActive == false);

    bool isRetired = false;
    assert(!isRetired);

    // AND / OR
    assert((isActive && !isRetired) == true);
    assert((isActive || isRetired) == true);
    assert((isRetired && isActive) == false);
}

// --- Test 6: sizeof -- type sizes ---
void testTypeSizes() {
    // These sizes are guaranteed minimums by the C++ standard
    assert(sizeof(char) == 1);
    assert(sizeof(bool) >= 1);
    assert(sizeof(int) >= 2);     // typically 4
    assert(sizeof(double) >= 4);  // typically 8

    // int is usually 4 bytes on modern platforms
    assert(sizeof(int) == 4);
    // double is usually 8 bytes (64-bit IEEE 754)
    assert(sizeof(double) == 8);
}

// --- Test 7: String concatenation ---
void testStringConcat() {
    string first = "Commander";
    string last = "Nova";
    string full = first + " " + last;
    assert(full == "Commander Nova");

    // Unlike Java, you cannot concatenate string + int directly.
    // Use to_string() to convert numbers.
    int age = 34;
    string info = "Age: " + to_string(age);
    assert(info == "Age: 34");
}

// --- Test 8: Variable reassignment ---
void testReassignment() {
    string name = "Aria";
    name = "Nova";
    assert(name == "Nova");

    int fuel = 100;
    fuel = fuel - 25;
    assert(fuel == 75);

    bool ready = false;
    ready = !ready;
    assert(ready == true);
}

// --- main: run all tests ---
int main() {
    testStringInit();
    testIntArithmetic();
    testDoublePrecision();
    testCharComparison();
    testBoolLogic();
    testTypeSizes();
    testStringConcat();
    testReassignment();

    cout << "All Ex01 tests passed!" << endl;
    return 0;
}
