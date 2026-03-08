// CSE-CPP-Basics | Stage 02 – Conditionals | Ex01 — Mission Status
// Java->C++: String == works directly in C++ (no .equals() needed!)
// Classify space missions using if/else and switch statements.

#include <iostream>
#include <string>
using namespace std;

// TODO 1: Write the classifyMission function.
//   Signature: string classifyMission(int crewSize, double fuelLevel, bool hasScientist)
//   Rules (use an if/else chain):
//     - crewSize <= 0           -> return "INVALID"
//     - fuelLevel < 20.0        -> return "ABORT"
//     - fuelLevel < 50.0 && no scientist -> return "RISKY"
//     - fuelLevel >= 50.0 && has scientist -> return "OPTIMAL"
//     - otherwise               -> return "STANDARD"


// TODO 2: Write the getMissionType function.
//   Signature: string getMissionType(int code)
//   Use a switch statement:
//     1 -> "Exploration"
//     2 -> "Mining"
//     3 -> "Rescue"
//     4 -> "Diplomacy"
//     default -> "Unknown"


int main() {
    cout << "=== Mission Classification System ===" << endl;

    // TODO 3: Compare strings using == (note: no .equals() in C++!)
    //   Create a string variable missionName set to "Exploration".
    //   Use == to compare it to "Exploration" and print a confirmation message.


    // TODO 4: Test different mission scenarios in main().
    //   Call classifyMission with at least 3 different inputs and print results.
    //   Call getMissionType for codes 1 through 5 (use a loop) and print results.


    return 0;
}
