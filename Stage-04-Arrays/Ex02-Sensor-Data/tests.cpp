// CSE-CPP-Basics | Stage 04 – Arrays | Ex02 — Sensor Data (Tests)
// Self-contained test file — defines its own functions, does not include exercise.cpp.
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <cmath>
#include <iostream>
using namespace std;

// ---- Helper: floating-point comparison ----

bool approxEqual(double a, double b, double epsilon = 0.001) {
    return fabs(a - b) < epsilon;
}

// ---- Functions under test (duplicated so this file compiles standalone) ----

double average(double readings[], int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += readings[i];
    }
    return sum / size;
}

int countAbove(double readings[], int size, double threshold) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (readings[i] > threshold) {
            count++;
        }
    }
    return count;
}

void normalize(double readings[], int size) {
    double maxVal = readings[0];
    for (int i = 1; i < size; i++) {
        if (readings[i] > maxVal) {
            maxVal = readings[i];
        }
    }
    if (maxVal != 0.0) {
        for (int i = 0; i < size; i++) {
            readings[i] /= maxVal;
        }
    }
}

// ---- Tests ----

int main() {
    // 1. Average of typical sensor data
    double temps[] = {18.5, 22.1, 19.8, 25.3, 21.0, 23.7, 20.4, 24.9};
    int size = 8;
    double avg = average(temps, size);
    // Expected: (18.5+22.1+19.8+25.3+21.0+23.7+20.4+24.9) / 8 = 21.9625
    assert(approxEqual(avg, 21.9625));
    cout << "Test 1 passed: average of 8 readings is ~21.9625" << endl;

    // 2. Average of a single element
    double single[] = {42.0};
    assert(approxEqual(average(single, 1), 42.0));
    cout << "Test 2 passed: average of single element returns that element" << endl;

    // 3. countAbove with typical threshold
    assert(countAbove(temps, size, 22.0) == 4);  // 22.1, 25.3, 23.7, 24.9
    cout << "Test 3 passed: countAbove(22.0) returns 4" << endl;

    // 4. countAbove with threshold higher than all values
    assert(countAbove(temps, size, 100.0) == 0);
    cout << "Test 4 passed: countAbove(100.0) returns 0 (none above)" << endl;

    // 5. countAbove with threshold lower than all values
    assert(countAbove(temps, size, 0.0) == 8);
    cout << "Test 5 passed: countAbove(0.0) returns 8 (all above)" << endl;

    // 6. Normalize makes max element 1.0
    double data[] = {10.0, 20.0, 30.0, 40.0, 50.0};
    normalize(data, 5);
    assert(approxEqual(data[4], 1.0));   // 50/50 = 1.0
    assert(approxEqual(data[0], 0.2));   // 10/50 = 0.2
    assert(approxEqual(data[2], 0.6));   // 30/50 = 0.6
    cout << "Test 6 passed: normalize divides by max correctly" << endl;

    // 7. Normalize modifies original array (not a copy)
    double original[] = {5.0, 15.0};
    normalize(original, 2);
    // If it modified the original, original[0] should no longer be 5.0
    assert(!approxEqual(original[0], 5.0));
    assert(approxEqual(original[0], 5.0 / 15.0));
    assert(approxEqual(original[1], 1.0));
    cout << "Test 7 passed: normalize modifies the original array" << endl;

    // 8. Normalize with all same values
    double same[] = {7.0, 7.0, 7.0};
    normalize(same, 3);
    assert(approxEqual(same[0], 1.0));
    assert(approxEqual(same[1], 1.0));
    assert(approxEqual(same[2], 1.0));
    cout << "Test 8 passed: normalize with all-same values gives all 1.0" << endl;

    cout << "\nAll Ex02 tests passed!" << endl;
    return 0;
}
