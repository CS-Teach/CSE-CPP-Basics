// CSE-CPP-Basics | Stage 04 – Arrays | Ex01 — Cargo Bay (Tests)
// Self-contained test file — defines its own data, does not include exercise.cpp.
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
#include <string>
using namespace std;

// ---- Helper functions (self-contained) ----

int findMaxIndex(int arr[], int size) {
    int maxIdx = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIdx]) maxIdx = i;
    }
    return maxIdx;
}

int findMinIndex(int arr[], int size) {
    int minIdx = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minIdx]) minIdx = i;
    }
    return minIdx;
}

int sumArray(int arr[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += arr[i];
    }
    return total;
}

// ---- Tests ----

int main() {
    // 1. sizeof trick returns correct count
    int quantities[6] = {50, 120, 300, 45, 80, 25};
    int count = sizeof(quantities) / sizeof(quantities[0]);
    assert(count == 6);
    cout << "Test 1 passed: sizeof trick returns 6" << endl;

    // 2. Array initialiser values are correct
    string cargo[6] = {"Fuel Cells", "Oxygen Tanks", "Food Rations",
                        "Med Kits", "Tools", "Spare Parts"};
    assert(cargo[0] == "Fuel Cells");
    assert(cargo[3] == "Med Kits");
    assert(cargo[5] == "Spare Parts");
    assert(quantities[0] == 50);
    assert(quantities[2] == 300);
    assert(quantities[5] == 25);
    cout << "Test 2 passed: array initialiser values correct" << endl;

    // 3. Max-finding function works
    assert(findMaxIndex(quantities, 6) == 2);  // 300 is at index 2
    cout << "Test 3 passed: findMaxIndex returns 2 (Food Rations = 300)" << endl;

    // 4. Min-finding function works
    assert(findMinIndex(quantities, 6) == 5);  // 25 is at index 5
    cout << "Test 4 passed: findMinIndex returns 5 (Spare Parts = 25)" << endl;

    // 5. Sum function works
    assert(sumArray(quantities, 6) == 620);  // 50+120+300+45+80+25
    cout << "Test 5 passed: sumArray returns 620" << endl;

    // 6. Array of size 1 edge case
    int single[1] = {42};
    assert(findMaxIndex(single, 1) == 0);
    assert(findMinIndex(single, 1) == 0);
    assert(sumArray(single, 1) == 42);
    cout << "Test 6 passed: single-element array works correctly" << endl;

    // 7. All-same-values edge case
    int same[4] = {10, 10, 10, 10};
    int sameCount = sizeof(same) / sizeof(same[0]);
    assert(sameCount == 4);
    assert(findMaxIndex(same, 4) == 0);  // first element when all equal
    assert(findMinIndex(same, 4) == 0);
    assert(sumArray(same, 4) == 40);
    cout << "Test 7 passed: all-same-values edge case works" << endl;

    cout << "\nAll Ex01 tests passed!" << endl;
    return 0;
}
