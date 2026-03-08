// CSE-CPP-Basics | Stage 03 – Loops | Ex01 — Planet Scanner
// Java->C++: Range-based for replaces for-each. auto deduces type.
// Demonstrate all four loop types while scanning planets.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

int main() {
    string planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
    int resources[] = {5, 12, 45, 23, 67, 34, 18, 22};
    int numPlanets = 8;

    // ---------------------------------------------------------------
    // TODO 1: Use a standard for loop to print each planet with its
    //         1-based index and resource count.
    //
    //   Expected output (first two lines):
    //     Planet 1: Mercury (Resources: 5)
    //     Planet 2: Venus (Resources: 12)
    //     ...
    //
    //   Hint: for (int i = 0; i < numPlanets; i++) { ... }
    //         Use (i + 1) to get a 1-based index.
    // ---------------------------------------------------------------
    cout << "=== Planetary Scan Report ===" << endl;


    // ---------------------------------------------------------------
    // TODO 2: Use a while loop to find the first planet whose
    //         resource count is greater than 30.
    //
    //   a) Declare an int variable 'idx' starting at 0.
    //   b) Loop while idx < numPlanets AND resources[idx] <= 30.
    //   c) After the loop, if idx < numPlanets, print:
    //        "First resource-rich planet: <name>"
    //
    //   Hint: while (idx < numPlanets && resources[idx] <= 30) {
    //             idx++;
    //         }
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Use a do-while loop for a launch countdown from 3.
    //
    //   a) Print "Initiating deep scan..."
    //   b) Declare int countdown = 3.
    //   c) In the do-while body, print: countdown << "..."
    //   d) Decrement countdown each iteration.
    //   e) Continue while countdown > 0.
    //   f) After the loop, print "Scan complete!"
    //
    //   Expected output:
    //     Initiating deep scan...
    //     3...
    //     2...
    //     1...
    //     Scan complete!
    //
    //   Hint: do { ... } while (countdown > 0);
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Use a range-based for loop with 'auto' to calculate the
    //         total of all resource values.
    //
    //   a) Declare int totalResources = 0.
    //   b) Use: for (auto r : resources) { ... }
    //      'auto' deduces the type (int) from the array.
    //   c) Print: "Total resources found: <total>"
    //
    //   Hint: This is like Java's for-each:
    //         for (int r : resources) { total += r; }
    //         In C++, 'auto' replaces the explicit type.
    // ---------------------------------------------------------------


    return 0;
}
