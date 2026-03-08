// CSE-CPP-Basics | Stage 03 – Loops | Ex01 — Planet Scanner
// Java->C++: Range-based for replaces for-each. auto deduces type.
// Demonstrate all four loop types while scanning planets.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
    int resources[] = {5, 12, 45, 23, 67, 34, 18, 22};
    int numPlanets = 8;

    // Standard for loop — scan planets
    cout << "=== Planetary Scan Report ===" << endl;
    for (int i = 0; i < numPlanets; i++) {
        cout << "Planet " << (i + 1) << ": " << planets[i]
             << " (Resources: " << resources[i] << ")" << endl;
    }

    // While loop — find first planet with resources > 30
    int idx = 0;
    while (idx < numPlanets && resources[idx] <= 30) {
        idx++;
    }
    if (idx < numPlanets) {
        cout << "\nFirst resource-rich planet: " << planets[idx] << endl;
    }

    // Do-while — countdown to scan
    cout << "\nInitiating deep scan..." << endl;
    int countdown = 3;
    do {
        cout << countdown << "..." << endl;
        countdown--;
    } while (countdown > 0);
    cout << "Scan complete!" << endl;

    // Range-based for — total resources
    int totalResources = 0;
    for (auto r : resources) {
        totalResources += r;
    }
    cout << "\nTotal resources found: " << totalResources << endl;

    return 0;
}
