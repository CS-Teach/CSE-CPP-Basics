// CSE-CPP-Basics | Stage 03 – Loops | Ex03 — Crew Modifier
// Java->C++: auto& in range-for modifies originals; auto copies.
// Demonstrate the critical difference between auto and auto& in loops.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

// Helper: print all health values in an array.
void printHealth(const string& label, int health[], int size) {
    cout << label << ": [";
    for (int i = 0; i < size; i++) {
        cout << health[i];
        if (i < size - 1) cout << ", ";
    }
    cout << "]" << endl;
}

int main() {
    cout << "=== Crew Health Modifier ===" << endl;

    int healthValues[] = {80, 65, 90, 45, 70};
    int numCrew = 5;

    printHealth("Initial health", healthValues, numCrew);

    // ---------------------------------------------------------------
    // TODO 1: Use auto (WITHOUT &) to try to boost each health by 10.
    //
    //   a) Write a range-based for loop:
    //        for (auto val : healthValues) {
    //            val += 10;
    //        }
    //   b) After the loop, call:
    //        printHealth("After auto loop (+10)", healthValues, numCrew);
    //
    //   OBSERVE: The values should be UNCHANGED because 'auto' creates
    //   a copy of each element. Changes to the copy are lost.
    //   This is the same behaviour as Java's for-each with primitives.
    //
    //   Hint: Just write the loop exactly as shown above. The point
    //         is to see that it does NOT modify the original array.
    // ---------------------------------------------------------------
    cout << "\n--- Attempting boost with auto (no &) ---" << endl;


    // ---------------------------------------------------------------
    // TODO 2: Use auto& (WITH &) to actually boost each health by 10.
    //
    //   a) Write a range-based for loop:
    //        for (auto& val : healthValues) {
    //            val += 10;
    //        }
    //   b) After the loop, call:
    //        printHealth("After auto& loop (+10)", healthValues, numCrew);
    //
    //   OBSERVE: The values WILL change because 'auto&' creates a
    //   reference to each element. This is a C++ superpower that
    //   Java's for-each does not have!
    //
    //   Hint: The only difference from TODO 1 is the '&' after auto.
    // ---------------------------------------------------------------
    cout << "\n--- Boosting with auto& ---" << endl;


    // ---------------------------------------------------------------
    // TODO 3: Write a function called 'applyDamage' that reduces all
    //         health values by a given damage amount.
    //
    //   a) Above main(), write:
    //        void applyDamage(int health[], int size, int damage) {
    //            // use a standard for loop (range-for won't work
    //            // with decayed array pointers in functions)
    //            for (int i = 0; i < size; i++) {
    //                health[i] -= damage;
    //                if (health[i] < 0) health[i] = 0;
    //            }
    //        }
    //   b) Call it here:
    //        applyDamage(healthValues, numCrew, 15);
    //   c) Print the result:
    //        printHealth("After damage (-15)", healthValues, numCrew);
    //
    //   Hint: Arrays in C++ are passed by pointer (like Java arrays),
    //         so changes inside the function affect the original.
    // ---------------------------------------------------------------
    cout << "\n--- Applying 15 damage via function ---" << endl;


    // ---------------------------------------------------------------
    // TODO 4: Write a function called 'countAboveThreshold' that
    //         counts how many health values exceed a given threshold.
    //         Use auto (no &) since this is read-only.
    //
    //   a) Above main(), write:
    //        int countAboveThreshold(int health[], int size, int threshold) {
    //            int count = 0;
    //            for (int i = 0; i < size; i++) {
    //                if (health[i] > threshold) {
    //                    count++;
    //                }
    //            }
    //            return count;
    //        }
    //   b) Call it here and print the result:
    //        int healthy = countAboveThreshold(healthValues, numCrew, 70);
    //        cout << "Crew above 70 health: " << healthy
    //             << " / " << numCrew << endl;
    //
    //   Hint: Since we only READ the values (don't modify them),
    //         there's no need for references.
    // ---------------------------------------------------------------
    cout << "\n--- Crew status check ---" << endl;


    return 0;
}
