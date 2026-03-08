// CSE-CPP-Basics | Stage 02 – Conditionals | Ex01 — Mission Status
// Java->C++: String == works directly in C++ (no .equals() needed!)
// Classify space missions using if/else and switch statements.

#include <iostream>
#include <string>
using namespace std;

string classifyMission(int crewSize, double fuelLevel, bool hasScientist) {
    if (crewSize <= 0) {
        return "INVALID";
    } else if (fuelLevel < 20.0) {
        return "ABORT";
    } else if (fuelLevel < 50.0 && !hasScientist) {
        return "RISKY";
    } else if (fuelLevel >= 50.0 && hasScientist) {
        return "OPTIMAL";
    } else {
        return "STANDARD";
    }
}

string getMissionType(int code) {
    switch (code) {
        case 1: return "Exploration";
        case 2: return "Mining";
        case 3: return "Rescue";
        case 4: return "Diplomacy";
        default: return "Unknown";
    }
}

int main() {
    cout << "=== Mission Classification System ===" << endl;

    // Test mission classifications
    cout << "Crew:5, Fuel:75%, Scientist:Yes -> "
         << classifyMission(5, 75.0, true) << endl;
    cout << "Crew:3, Fuel:15%, Scientist:No  -> "
         << classifyMission(3, 15.0, false) << endl;
    cout << "Crew:2, Fuel:40%, Scientist:No  -> "
         << classifyMission(2, 40.0, false) << endl;

    // Test mission types
    string missionName = "Exploration";
    if (missionName == "Exploration") {  // == works for strings in C++!
        cout << "String comparison works with == in C++!" << endl;
    }

    for (int i = 1; i <= 5; i++) {
        cout << "Code " << i << ": " << getMissionType(i) << endl;
    }

    return 0;
}
