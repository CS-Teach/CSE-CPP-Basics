// CSE-CPP-Basics | Stage 04 – Arrays | Ex01 — Cargo Bay
// Java->C++: No .length property! Use sizeof(arr)/sizeof(arr[0]) for stack arrays.
// C++ arrays have NO bounds checking — going out of bounds is undefined behavior!
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

int main() {
    // ---------------------------------------------------------------
    // TODO 1: Declare a string array called 'cargo' with 6 elements.
    //         Initialise it with these cargo names:
    //           "Fuel Cells", "Oxygen Tanks", "Food Rations",
    //           "Med Kits", "Tools", "Spare Parts"
    //
    //   Hint: string cargo[6] = {"Fuel Cells", "Oxygen Tanks", ...};
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 2: Declare an int array called 'quantities' with 6 elements.
    //         Initialise it with these values: 50, 120, 300, 45, 80, 25
    //
    //   Hint: int quantities[6] = {50, 120, ...};
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Calculate the array length using the sizeof trick.
    //         Store the result in an int variable called 'cargoCount'.
    //
    //   Hint: int cargoCount = sizeof(quantities) / sizeof(quantities[0]);
    //         sizeof(quantities) = total bytes of the array
    //         sizeof(quantities[0]) = bytes of one element
    //         Dividing gives the number of elements.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Print all cargo items with their quantities.
    //         Use a for loop from 0 to cargoCount.
    //
    //   Expected output format:
    //     === Cargo Bay Inventory ===
    //     Total item types: 6
    //       Fuel Cells: 50 units
    //       Oxygen Tanks: 120 units
    //       ... etc.
    //
    //   Hint: cout << "  " << cargo[i] << ": " << quantities[i] << " units" << endl;
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: Find the index of the item with the highest quantity.
    //         Store the index in a variable called 'maxIdx'.
    //
    //   Steps:
    //     a) Start with maxIdx = 0 (assume first item is largest).
    //     b) Loop from i = 1 to cargoCount.
    //     c) If quantities[i] > quantities[maxIdx], update maxIdx = i.
    //     d) Print: "Most stocked: <name> (<quantity>)"
    //
    //   Hint: This is the same max-finding pattern as Java.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 6: Calculate the total number of cargo units.
    //         Sum all values in the quantities array.
    //
    //   Steps:
    //     a) Declare int total = 0;
    //     b) Loop through quantities and add each to total.
    //     c) Print: "Total units: <total>"
    // ---------------------------------------------------------------


    return 0;
}
