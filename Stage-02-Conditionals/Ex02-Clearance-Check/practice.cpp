// CSE-CPP-Basics | Stage 02 – Conditionals | Ex02 — Clearance Check
// Java->C++: enum class is C++'s scoped enum (like Java enum but simpler).
// Use enum class, ternary operator, and compound conditions.

#include <iostream>
#include <string>
using namespace std;

// TODO 1: Define the SecurityLevel enum class.
//   Values (in order): CIVILIAN, CREW, OFFICER, CAPTAIN, ADMIRAL
//   Syntax:  enum class Name { VALUE1, VALUE2, ... };
//   Remember the trailing semicolon!


// TODO 2: Implement hasAccess.
//   Signature: bool hasAccess(SecurityLevel userLevel, SecurityLevel requiredLevel)
//   Return true if userLevel >= requiredLevel.
//   Hint: enum class values have no implicit int conversion.
//         Use static_cast<int>(value) to get the underlying integer.
//   Example: static_cast<int>(SecurityLevel::CIVILIAN) is 0,
//            static_cast<int>(SecurityLevel::ADMIRAL)  is 4.


// TODO 3: Implement checkClearance.
//   Signature: string checkClearance(SecurityLevel level, bool hasOverride)
//
//   Logic:
//     a) If hasOverride is true, return "ACCESS GRANTED (override)".
//     b) Use a chained ternary to convert `level` to a rank string:
//          ADMIRAL->"Admiral", CAPTAIN->"Captain", OFFICER->"Officer",
//          CREW->"Crew", otherwise "Civilian".
//     c) Determine highClearance (true if CAPTAIN or ADMIRAL)
//        using the || operator.
//     d) Build an access string using the ternary operator:
//          highClearance ? "FULL ACCESS" : "LIMITED ACCESS"
//     e) Return:  rank + ": " + access


int main() {
    cout << "=== Starbase Clearance System ===" << endl;

    // TODO 4: Test with different security scenarios.
    //   a) Create SecurityLevel variables for at least two different levels.
    //   b) Call hasAccess to check if one level can enter a door of another level.
    //      Print "GRANTED" or "DENIED" using a ternary operator.
    //   c) Call checkClearance for several levels with hasOverride = false,
    //      and at least one with hasOverride = true.  Print the results.


    return 0;
}
