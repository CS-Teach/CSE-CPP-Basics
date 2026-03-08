// CSE-CPP-Basics | Stage 04 – Arrays | Ex03 — Memory Grid (Tests)
// Self-contained test file — defines its own functions, does not include exercise.cpp.
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
using namespace std;

// ---- Functions under test (self-contained) ----

void modifyViaPointer(int* target, int newValue) {
    *target = newValue;
}

// ---- Tests ----

int main() {
    // 1. Address-of gives a valid pointer
    int x = 42;
    int* ptr = &x;
    assert(ptr != nullptr);
    cout << "Test 1 passed: &x gives a non-null pointer" << endl;

    // 2. Dereference reads the correct value
    assert(*ptr == 42);
    cout << "Test 2 passed: *ptr == 42 (dereference reads correct value)" << endl;

    // 3. Modify through pointer changes the original variable
    *ptr = 100;
    assert(x == 100);
    cout << "Test 3 passed: *ptr = 100 changes x to 100" << endl;

    // 4. Array name equals &array[0]
    int grid[5] = {10, 20, 30, 40, 50};
    assert(grid == &grid[0]);
    cout << "Test 4 passed: grid == &grid[0] (array name is address of first element)" << endl;

    // 5. Pointer arithmetic accesses correct elements
    assert(*(grid + 0) == 10);
    assert(*(grid + 1) == 20);
    assert(*(grid + 2) == 30);
    assert(*(grid + 3) == 40);
    assert(*(grid + 4) == 50);
    cout << "Test 5 passed: *(grid + i) accesses correct elements" << endl;

    // 6. modifyViaPointer changes the target element
    modifyViaPointer(&grid[2], 999);
    assert(grid[2] == 999);
    cout << "Test 6 passed: modifyViaPointer(&grid[2], 999) sets grid[2] to 999" << endl;

    // 7. Pointers to different elements point to different addresses
    int* p0 = &grid[0];
    int* p1 = &grid[1];
    int* p4 = &grid[4];
    assert(p0 != p1);
    assert(p1 != p4);
    assert(*p0 == 10);
    assert(*p1 == 20);
    assert(*p4 == 50);
    cout << "Test 7 passed: pointers to different elements hold different addresses" << endl;

    // 8. Pointer arithmetic: difference between adjacent elements is 1
    assert(p1 - p0 == 1);
    assert(p4 - p0 == 4);
    cout << "Test 8 passed: pointer difference matches index difference" << endl;

    cout << "\nAll Ex03 tests passed!" << endl;
    return 0;
}
