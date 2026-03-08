// CSE-CPP-Basics | Stage 04 – Arrays | Ex01 — Cargo Bay
// Java->C++: No .length property! Use sizeof(arr)/sizeof(arr[0]) for stack arrays.
// C++ arrays have NO bounds checking — going out of bounds is undefined behavior!

#include <iostream>
#include <string>
using namespace std;

int main() {
    // Fixed-size cargo array
    string cargo[6] = {"Fuel Cells", "Oxygen Tanks", "Food Rations",
                        "Med Kits", "Tools", "Spare Parts"};
    int quantities[6] = {50, 120, 300, 45, 80, 25};

    // Calculate array length using sizeof
    int cargoCount = sizeof(quantities) / sizeof(quantities[0]);

    cout << "=== Cargo Bay Inventory ===" << endl;
    cout << "Total item types: " << cargoCount << endl;

    for (int i = 0; i < cargoCount; i++) {
        cout << "  " << cargo[i] << ": " << quantities[i] << " units" << endl;
    }

    // Find most and least stocked items
    int maxIdx = 0, minIdx = 0;
    for (int i = 1; i < cargoCount; i++) {
        if (quantities[i] > quantities[maxIdx]) maxIdx = i;
        if (quantities[i] < quantities[minIdx]) minIdx = i;
    }

    cout << "\nMost stocked: " << cargo[maxIdx] << " (" << quantities[maxIdx] << ")" << endl;
    cout << "Least stocked: " << cargo[minIdx] << " (" << quantities[minIdx] << ")" << endl;

    // Calculate total cargo
    int total = 0;
    for (int i = 0; i < cargoCount; i++) {
        total += quantities[i];
    }
    cout << "Total units: " << total << endl;

    return 0;
}
