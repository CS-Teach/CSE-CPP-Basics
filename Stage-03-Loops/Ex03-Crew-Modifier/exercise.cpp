// CSE-CPP-Basics | Stage 03 – Loops | Ex03 — Crew Modifier
// Java->C++: auto& in range-for modifies originals; auto copies.
// Demonstrate the critical difference between auto and auto& in loops.

#include <iostream>
#include <string>
using namespace std;

// Apply a healing boost to all crew members (modifies original via auto&).
void boostHealth(int health[], int size, int amount) {
    for (int i = 0; i < size; i++) {
        health[i] += amount;
    }
}

// Apply damage to all crew members (modifies original via auto&).
template <int N>
void applyDamage(int (&health)[N], int damage) {
    for (auto& val : health) {
        val -= damage;
        if (val < 0) val = 0;  // health can't go negative
    }
}

// Count crew members above a health threshold (read-only, uses auto).
template <int N>
int countAboveThreshold(int (&health)[N], int threshold) {
    int count = 0;
    for (auto val : health) {  // auto copies — safe for read-only
        if (val > threshold) {
            count++;
        }
    }
    return count;
}

// Print all health values.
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

    // ---- Demonstrate auto (WITHOUT &) — changes are LOST ----
    cout << "\n--- Attempting boost with auto (no &) ---" << endl;

    // WITHOUT reference — changes are lost (like Java primitives in for-each)
    for (auto val : healthValues) {
        val += 10;  // modifies copy only!
    }

    printHealth("After auto loop (+10)", healthValues, numCrew);
    cout << "  ^ Values unchanged! auto copies each element." << endl;

    // ---- Demonstrate auto& (WITH &) — changes PERSIST ----
    cout << "\n--- Boosting with auto& ---" << endl;

    // WITH reference — changes persist (C++ superpower!)
    for (auto& val : healthValues) {
        val += 10;  // modifies original!
    }

    printHealth("After auto& loop (+10)", healthValues, numCrew);
    cout << "  ^ Values increased! auto& references each element." << endl;

    // ---- Use function to apply damage ----
    cout << "\n--- Applying 15 damage via function ---" << endl;
    applyDamage(healthValues, 15);
    printHealth("After damage", healthValues, numCrew);

    // ---- Use function to boost ----
    cout << "\n--- Healing +20 via function ---" << endl;
    boostHealth(healthValues, numCrew, 20);
    printHealth("After healing", healthValues, numCrew);

    // ---- Read-only iteration with auto (no &) ----
    cout << "\n--- Crew status check (read-only, uses auto) ---" << endl;
    int healthy = countAboveThreshold(healthValues, 70);
    cout << "Crew above 70 health: " << healthy << " / " << numCrew << endl;

    // ---- Side-by-side demonstration with crew names ----
    cout << "\n--- String array: auto vs auto& ---" << endl;
    string crewNames[] = {"Aria", "Kael", "Zyx", "Nova", "Rex"};
    int numNames = 5;

    // auto copies each string — modifications don't affect the original
    for (auto name : crewNames) {
        name = "Captain " + name;  // modifies copy only!
    }
    cout << "After auto loop (tried to add 'Captain '):" << endl;
    for (int i = 0; i < numNames; i++) {
        cout << "  " << crewNames[i] << endl;
    }
    cout << "  ^ Names unchanged!" << endl;

    // auto& references each string — modifications persist
    for (auto& name : crewNames) {
        name = "Captain " + name;  // modifies original!
    }
    cout << "\nAfter auto& loop (added 'Captain '):" << endl;
    for (int i = 0; i < numNames; i++) {
        cout << "  " << crewNames[i] << endl;
    }
    cout << "  ^ Names updated!" << endl;

    return 0;
}
