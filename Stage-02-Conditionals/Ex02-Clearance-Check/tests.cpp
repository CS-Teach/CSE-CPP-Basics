// CSE-CPP-Basics | Stage 02 – Conditionals | Ex02 — Clearance Check (Tests)
// Self-contained test file — defines its own types/functions, does not include exercise.cpp.

#include <iostream>
#include <string>
#include <cassert>
using namespace std;

// ---- Types and functions under test (duplicated so this file compiles standalone) ----

enum class SecurityLevel { CIVILIAN, CREW, OFFICER, CAPTAIN, ADMIRAL };

bool hasAccess(SecurityLevel userLevel, SecurityLevel requiredLevel) {
    return static_cast<int>(userLevel) >= static_cast<int>(requiredLevel);
}

string checkClearance(SecurityLevel level, bool hasOverride) {
    if (hasOverride) {
        return "ACCESS GRANTED (override)";
    }

    string rank = (level == SecurityLevel::ADMIRAL)  ? "Admiral" :
                  (level == SecurityLevel::CAPTAIN)  ? "Captain" :
                  (level == SecurityLevel::OFFICER)  ? "Officer" :
                  (level == SecurityLevel::CREW)     ? "Crew"    :
                                                       "Civilian";

    bool highClearance = (level == SecurityLevel::CAPTAIN ||
                          level == SecurityLevel::ADMIRAL);

    string access = highClearance ? "FULL ACCESS" : "LIMITED ACCESS";

    return rank + ": " + access;
}

// ---- Tests ----

int main() {
    // 1. ADMIRAL has access to CIVILIAN areas
    assert(hasAccess(SecurityLevel::ADMIRAL, SecurityLevel::CIVILIAN) == true);
    cout << "Test 1 passed: ADMIRAL can access CIVILIAN area" << endl;

    // 2. CIVILIAN does not have access to CAPTAIN areas
    assert(hasAccess(SecurityLevel::CIVILIAN, SecurityLevel::CAPTAIN) == false);
    cout << "Test 2 passed: CIVILIAN cannot access CAPTAIN area" << endl;

    // 3. Same level grants access
    assert(hasAccess(SecurityLevel::OFFICER, SecurityLevel::OFFICER) == true);
    assert(hasAccess(SecurityLevel::CREW, SecurityLevel::CREW) == true);
    cout << "Test 3 passed: same level grants access" << endl;

    // 4. Override grants access regardless of level
    assert(checkClearance(SecurityLevel::CIVILIAN, true) == "ACCESS GRANTED (override)");
    assert(checkClearance(SecurityLevel::CREW, true) == "ACCESS GRANTED (override)");
    cout << "Test 4 passed: override grants access regardless" << endl;

    // 5. Ternary produces correct rank and access strings
    assert(checkClearance(SecurityLevel::ADMIRAL, false) == "Admiral: FULL ACCESS");
    assert(checkClearance(SecurityLevel::CAPTAIN, false) == "Captain: FULL ACCESS");
    assert(checkClearance(SecurityLevel::OFFICER, false) == "Officer: LIMITED ACCESS");
    assert(checkClearance(SecurityLevel::CREW, false) == "Crew: LIMITED ACCESS");
    assert(checkClearance(SecurityLevel::CIVILIAN, false) == "Civilian: LIMITED ACCESS");
    cout << "Test 5 passed: correct rank and access strings" << endl;

    // 6. Compound conditions work correctly (high clearance logic)
    //    CAPTAIN and ADMIRAL get FULL ACCESS; everyone else gets LIMITED ACCESS.
    bool admiralFull  = (checkClearance(SecurityLevel::ADMIRAL, false).find("FULL ACCESS") != string::npos);
    bool captainFull  = (checkClearance(SecurityLevel::CAPTAIN, false).find("FULL ACCESS") != string::npos);
    bool officerLimit = (checkClearance(SecurityLevel::OFFICER, false).find("LIMITED ACCESS") != string::npos);
    bool crewLimit    = (checkClearance(SecurityLevel::CREW, false).find("LIMITED ACCESS") != string::npos);
    assert(admiralFull);
    assert(captainFull);
    assert(officerLimit);
    assert(crewLimit);
    cout << "Test 6 passed: compound conditions produce correct access levels" << endl;

    cout << "\nAll tests passed!" << endl;
    return 0;
}
