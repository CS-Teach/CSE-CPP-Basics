// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex03 -- Ship Coordinates (Tests)
// Self-contained test file -- compile and run independently:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
using namespace std;

// --- Local copies of functions for testing ---

void swapCoords(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void moveShip(int& x, int& y, int dx, int dy) {
    x += dx;
    y += dy;
}

void clamp(int& value, int lo, int hi) {
    if (value < lo) value = lo;
    if (value > hi) value = hi;
}

// --- Test 1: Reference is an alias, not a copy ---
void testReferenceIsAlias() {
    int original = 42;
    int& ref = original;

    ref = 100;
    assert(original == 100);

    original = 55;
    assert(ref == 55);

    // Both share the same address
    assert(&ref == &original);
}

// --- Test 2: Copy is independent of original ---
void testCopyIsIndependent() {
    int original = 42;
    int copy = original;

    copy = 999;
    assert(original == 42);  // unchanged

    original = 0;
    assert(copy == 999);     // unchanged
}

// --- Test 3: swapCoords swaps correctly ---
void testSwap() {
    int a = 10;
    int b = 20;
    swapCoords(a, b);
    assert(a == 20);
    assert(b == 10);

    // Swap back
    swapCoords(a, b);
    assert(a == 10);
    assert(b == 20);

    // Swap equal values
    int x = 5;
    int y = 5;
    swapCoords(x, y);
    assert(x == 5 && y == 5);
}

// --- Test 4: swapCoords with negative values ---
void testSwapNegative() {
    int a = -100;
    int b = 50;
    swapCoords(a, b);
    assert(a == 50);
    assert(b == -100);
}

// --- Test 5: moveShip updates coordinates ---
void testMoveShip() {
    int x = 0;
    int y = 0;

    moveShip(x, y, 3, 7);
    assert(x == 3);
    assert(y == 7);

    moveShip(x, y, -1, 4);
    assert(x == 2);
    assert(y == 11);

    // Move with zeroes
    moveShip(x, y, 0, 0);
    assert(x == 2);
    assert(y == 11);
}

// --- Test 6: moveShip negative movement ---
void testMoveShipNegative() {
    int x = 10;
    int y = 10;

    moveShip(x, y, -15, -20);
    assert(x == -5);
    assert(y == -10);
}

// --- Test 7: clamp constrains values ---
void testClamp() {
    int val = 15;
    clamp(val, 0, 10);
    assert(val == 10);

    val = -5;
    clamp(val, 0, 10);
    assert(val == 0);

    val = 5;
    clamp(val, 0, 10);
    assert(val == 5);  // already in range -- unchanged
}

// --- Test 8: Reference parameter modifies original variable ---
void testRefParamModifiesOriginal() {
    int fuel = 100;

    // A simple function that drains fuel via reference
    auto drainFuel = [](int& f, int amount) { f -= amount; };

    drainFuel(fuel, 25);
    assert(fuel == 75);

    drainFuel(fuel, 75);
    assert(fuel == 0);
}

// --- main: run all tests ---
int main() {
    testReferenceIsAlias();
    testCopyIsIndependent();
    testSwap();
    testSwapNegative();
    testMoveShip();
    testMoveShipNegative();
    testClamp();
    testRefParamModifiesOriginal();

    cout << "All Ex03 tests passed!" << endl;
    return 0;
}
