// CSE-CPP-Basics | Stage 02 – Conditionals | Ex01 — Mission Status (Tests)
// Self-contained test file — defines its own functions, does not include exercise.cpp.

#include <iostream>
#include <string>
#include <cassert>
using namespace std;

// ---- Functions under test (duplicated so this file compiles standalone) ----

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

// ---- Tests ----

int main() {
    // 1. INVALID when crewSize <= 0
    assert(classifyMission(0, 80.0, true) == "INVALID");
    assert(classifyMission(-3, 60.0, false) == "INVALID");
    cout << "Test 1 passed: crewSize <= 0 -> INVALID" << endl;

    // 2. ABORT when fuel < 20
    assert(classifyMission(4, 10.0, true) == "ABORT");
    assert(classifyMission(2, 0.0, false) == "ABORT");
    cout << "Test 2 passed: low fuel -> ABORT" << endl;

    // 3. RISKY when fuel 20-49 without scientist
    assert(classifyMission(3, 30.0, false) == "RISKY");
    assert(classifyMission(1, 49.9, false) == "RISKY");
    cout << "Test 3 passed: medium fuel, no scientist -> RISKY" << endl;

    // 4. OPTIMAL when fuel >= 50 with scientist
    assert(classifyMission(5, 75.0, true) == "OPTIMAL");
    assert(classifyMission(2, 50.0, true) == "OPTIMAL");
    cout << "Test 4 passed: high fuel + scientist -> OPTIMAL" << endl;

    // 5. STANDARD for remaining cases
    assert(classifyMission(3, 30.0, true) == "STANDARD");   // medium fuel, has scientist
    assert(classifyMission(4, 60.0, false) == "STANDARD");   // high fuel, no scientist
    cout << "Test 5 passed: other cases -> STANDARD" << endl;

    // 6. getMissionType returns correct strings for codes 1-4
    assert(getMissionType(1) == "Exploration");
    assert(getMissionType(2) == "Mining");
    assert(getMissionType(3) == "Rescue");
    assert(getMissionType(4) == "Diplomacy");
    cout << "Test 6 passed: mission types 1-4 correct" << endl;

    // 7. getMissionType returns "Unknown" for invalid codes
    assert(getMissionType(0) == "Unknown");
    assert(getMissionType(5) == "Unknown");
    assert(getMissionType(-1) == "Unknown");
    cout << "Test 7 passed: invalid code -> Unknown" << endl;

    // 8. String comparison with == works
    string a = "Exploration";
    string b = "Exploration";
    string c = "Mining";
    assert(a == b);
    assert(!(a == c));
    cout << "Test 8 passed: string == comparison works" << endl;

    cout << "\nAll tests passed!" << endl;
    return 0;
}
