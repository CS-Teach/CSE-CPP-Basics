// CSE-CPP-Basics | Stage 02 – Conditionals | Ex02 — Clearance Check
// Java->C++: enum class is C++'s scoped enum (like Java enum but simpler).
// Use enum class, ternary operator, and compound conditions.

#include <iostream>
#include <string>
using namespace std;

// In Java:   enum SecurityLevel { CIVILIAN, CREW, OFFICER, CAPTAIN, ADMIRAL }
// In C++:    enum class SecurityLevel { ... };   (note :: access and trailing ;)
enum class SecurityLevel { CIVILIAN, CREW, OFFICER, CAPTAIN, ADMIRAL };

// Compare security levels by casting to int.
// In Java you would use .ordinal(); in C++ you use static_cast<int>().
bool hasAccess(SecurityLevel userLevel, SecurityLevel requiredLevel) {
    return static_cast<int>(userLevel) >= static_cast<int>(requiredLevel);
}

// Use ternary operator and compound conditions to build a clearance message.
string checkClearance(SecurityLevel level, bool hasOverride) {
    // Override grants access to everything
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

    // Compound condition: high clearance OR (officer AND has override — already handled above)
    string access = highClearance ? "FULL ACCESS" : "LIMITED ACCESS";

    return rank + ": " + access;
}

int main() {
    cout << "=== Starbase Clearance System ===" << endl;

    // Demonstrate enum class usage
    SecurityLevel user1 = SecurityLevel::ADMIRAL;
    SecurityLevel user2 = SecurityLevel::CIVILIAN;
    SecurityLevel door  = SecurityLevel::OFFICER;

    cout << "Admiral vs Officer door: "
         << (hasAccess(user1, door) ? "GRANTED" : "DENIED") << endl;
    cout << "Civilian vs Officer door: "
         << (hasAccess(user2, door) ? "GRANTED" : "DENIED") << endl;

    // Test checkClearance with different levels
    cout << endl;
    cout << checkClearance(SecurityLevel::ADMIRAL, false) << endl;
    cout << checkClearance(SecurityLevel::CAPTAIN, false) << endl;
    cout << checkClearance(SecurityLevel::OFFICER, false) << endl;
    cout << checkClearance(SecurityLevel::CREW, false) << endl;
    cout << checkClearance(SecurityLevel::CIVILIAN, false) << endl;
    cout << checkClearance(SecurityLevel::CIVILIAN, true) << endl;

    return 0;
}
