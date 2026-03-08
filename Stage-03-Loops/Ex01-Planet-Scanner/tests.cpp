// CSE-CPP-Basics | Stage 03 – Loops | Ex01 — Planet Scanner — Tests
// Self-contained tests for loop behaviour.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
using namespace std;

// ---- helper functions used by the tests --------------------------------

// Sum all elements in an int array using a range-based for loop.
int sumResources(int arr[], int size) {
    int total = 0;
    // We can't use range-for on a decayed pointer, so use a standard loop.
    for (int i = 0; i < size; i++) {
        total += arr[i];
    }
    return total;
}

// Return the index of the first element > threshold, or -1 if none found.
int findFirstAbove(int arr[], int size, int threshold) {
    int idx = 0;
    while (idx < size && arr[idx] <= threshold) {
        idx++;
    }
    return (idx < size) ? idx : -1;
}

// Simulate a do-while countdown; returns how many iterations executed.
int countdownIterations(int start) {
    int count = 0;
    int val = start;
    do {
        count++;
        val--;
    } while (val > 0);
    return count;
}

// Sum using range-based for with auto (works on fixed-size arrays).
template <int N>
int sumWithAuto(int (&arr)[N]) {
    int total = 0;
    for (auto r : arr) {
        total += r;
    }
    return total;
}

// ---- test runner -------------------------------------------------------

static int testsPassed = 0;
static int testsFailed = 0;

void check(bool condition, const string& testName) {
    if (condition) {
        cout << "  [PASS] " << testName << endl;
        testsPassed++;
    } else {
        cout << "  [FAIL] " << testName << endl;
        testsFailed++;
    }
}

// ---- tests -------------------------------------------------------------

int main() {
    cout << "=== Ex01 Planet Scanner — Tests ===" << endl;

    // Test 1: for loop counting correctness
    {
        int resources[] = {5, 12, 45, 23, 67, 34, 18, 22};
        int count = 0;
        for (int i = 0; i < 8; i++) {
            count++;
        }
        check(count == 8, "For loop iterates correct number of times");
    }

    // Test 2: while loop finds correct planet index
    {
        int resources[] = {5, 12, 45, 23, 67, 34, 18, 22};
        int idx = findFirstAbove(resources, 8, 30);
        check(idx == 2, "While loop finds first resource > 30 at index 2 (Earth, 45)");
    }

    // Test 3: do-while executes at least once
    {
        // Even with a start value of 0, do-while should execute once.
        int iterations = countdownIterations(0);
        check(iterations == 1, "Do-while executes at least once (start=0)");
    }

    // Test 4: Range-for sum is correct
    {
        int resources[] = {5, 12, 45, 23, 67, 34, 18, 22};
        int total = sumWithAuto(resources);
        check(total == 226, "Range-for with auto sums to 226");
    }

    // Test 5: auto deduction works with different types
    {
        double distances[] = {0.39, 0.72, 1.0, 1.52};
        double total = 0.0;
        for (auto d : distances) {
            total += d;
        }
        // Compare with small epsilon for floating-point
        double expected = 3.63;
        check(total > expected - 0.01 && total < expected + 0.01,
              "Auto deduces double type correctly in range-for");
    }

    // Test 6: Empty-like array handling (single element)
    {
        int single[] = {42};
        int total = sumWithAuto(single);
        check(total == 42, "Single-element array sums correctly");
    }

    // Test 7: findFirstAbove returns -1 when no element qualifies
    {
        int low[] = {1, 2, 3, 4, 5};
        int idx = findFirstAbove(low, 5, 100);
        check(idx == -1, "findFirstAbove returns -1 when no element exceeds threshold");
    }

    // Test 8: Do-while countdown from 3 runs exactly 3 times
    {
        int iterations = countdownIterations(3);
        check(iterations == 3, "Do-while from 3 runs exactly 3 iterations");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
