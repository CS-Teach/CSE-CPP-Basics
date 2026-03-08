// CSE-CPP-Basics | Stage 03 – Loops | Ex03 — Crew Modifier — Tests
// Self-contained tests for auto vs auto& in range-based for loops.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
using namespace std;

// ---- helper functions used by the tests --------------------------------

// Boost health values by amount (modifies original).
void boostHealth(int health[], int size, int amount) {
    for (int i = 0; i < size; i++) {
        health[i] += amount;
    }
}

// Apply damage to health values (modifies original, floor at 0).
void applyDamage(int health[], int size, int damage) {
    for (int i = 0; i < size; i++) {
        health[i] -= damage;
        if (health[i] < 0) health[i] = 0;
    }
}

// Count elements above a threshold (read-only).
int countAboveThreshold(int health[], int size, int threshold) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (health[i] > threshold) {
            count++;
        }
    }
    return count;
}

// Check if two arrays have identical contents.
bool arraysEqual(int a[], int b[], int size) {
    for (int i = 0; i < size; i++) {
        if (a[i] != b[i]) return false;
    }
    return true;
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
    cout << "=== Ex03 Crew Modifier — Tests ===" << endl;

    // Test 1: auto& modifies original array
    {
        int health[] = {80, 65, 90, 45, 70};
        int expected[] = {90, 75, 100, 55, 80};

        for (auto& val : health) {
            val += 10;
        }

        check(arraysEqual(health, expected, 5),
              "auto& modifies original array (+10 to each element)");
    }

    // Test 2: auto (without &) does NOT modify original array
    {
        int health[] = {80, 65, 90, 45, 70};
        int original[] = {80, 65, 90, 45, 70};

        for (auto val : health) {
            val += 10;  // modifies copy only
            (void)val;  // suppress unused warning
        }

        check(arraysEqual(health, original, 5),
              "auto (without &) does NOT modify original array");
    }

    // Test 3: Boost function changes values correctly
    {
        int health[] = {50, 60, 70};
        boostHealth(health, 3, 20);

        int expected[] = {70, 80, 90};
        check(arraysEqual(health, expected, 3),
              "boostHealth(+20) changes [50,60,70] to [70,80,90]");
    }

    // Test 4: Damage function reduces values correctly
    {
        int health[] = {100, 30, 10};
        applyDamage(health, 3, 25);

        int expected[] = {75, 5, 0};  // 10-25 = -15, floored to 0
        check(arraysEqual(health, expected, 3),
              "applyDamage(-25) reduces values with floor at 0");
    }

    // Test 5: Read-only iteration preserves values
    {
        int health[] = {80, 65, 90, 45, 70};
        int original[] = {80, 65, 90, 45, 70};

        // Count should not modify the array
        int count = countAboveThreshold(health, 5, 70);
        (void)count;

        check(arraysEqual(health, original, 5),
              "countAboveThreshold does not modify the array");
    }

    // Test 6: All elements modified correctly with auto&
    {
        int health[] = {10, 20, 30, 40, 50};

        // Double each value using auto&
        for (auto& val : health) {
            val *= 2;
        }

        int expected[] = {20, 40, 60, 80, 100};
        check(arraysEqual(health, expected, 5),
              "auto& doubles all elements: [10,20,30,40,50] -> [20,40,60,80,100]");
    }

    // Test 7: countAboveThreshold returns correct count
    {
        int health[] = {80, 65, 90, 45, 70};
        int count = countAboveThreshold(health, 5, 70);
        check(count == 2, "countAboveThreshold(>70) returns 2 for [80,65,90,45,70]");
    }

    // Test 8: Damage does not go below zero
    {
        int health[] = {5, 3, 0};
        applyDamage(health, 3, 10);

        bool allNonNeg = true;
        for (auto val : health) {
            if (val < 0) allNonNeg = false;
        }
        check(allNonNeg, "applyDamage floors all values at 0 (no negative health)");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
