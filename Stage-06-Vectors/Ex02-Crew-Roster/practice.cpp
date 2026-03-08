// CSE-CPP-Basics | Stage 06 – Vectors | Ex02 — Crew Roster
// Java->C++: std::sort with lambdas ~ Collections.sort with Comparator.
// erase(begin+i) ~ ArrayList.remove(i). No built-in indexOf — use a loop.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// ---------------------------------------------------------------
// TODO 1: Define a struct called 'CrewEntry' with three fields:
//           string name;
//           string role;
//           int skillLevel;
//
//   Hint: struct CrewEntry { string name; string role; int skillLevel; };
//         Don't forget the semicolon after the closing brace!
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 2: Implement a function called 'findCrew' that takes a
//         const vector<CrewEntry>& and a const string& name,
//         and returns the index (int) of the crew member with
//         that name, or -1 if not found.
//
//   Hint: int findCrew(const vector<CrewEntry>& roster, const string& name) {
//             for (int i = 0; i < static_cast<int>(roster.size()); i++) {
//                 if (roster[i].name == name) return i;
//             }
//             return -1;
//         }
//         This is like writing your own indexOf() — Java's ArrayList
//         has it built in, but C++ vectors do not.
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 3: Implement a function called 'sortBySkill' that takes a
//         vector<CrewEntry>& and sorts it by skillLevel descending
//         (highest first) using std::sort with a lambda.
//
//   Hint: void sortBySkill(vector<CrewEntry>& roster) {
//             sort(roster.begin(), roster.end(),
//                  [](const CrewEntry& a, const CrewEntry& b) {
//                      return a.skillLevel > b.skillLevel;
//                  });
//         }
//         The lambda [](params) { body } is like Java's (params) -> body.
//         Returning true means 'a' should come before 'b'.
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 4: Implement a function called 'removeCrew' that takes a
//         vector<CrewEntry>& and a const string& name.
//         Use findCrew to locate the member, then erase them.
//         Return true if found and removed, false otherwise.
//
//   Hint: bool removeCrew(vector<CrewEntry>& roster, const string& name) {
//             int idx = findCrew(roster, name);
//             if (idx >= 0) {
//                 roster.erase(roster.begin() + idx);
//                 return true;
//             }
//             return false;
//         }
//         erase() takes an iterator, not an index — that's why
//         we add the index to begin().
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 5: In main(), create a roster, then test your functions:
//         a) Create a vector<CrewEntry> with 4-5 members.
//         b) Use findCrew to search for a name and print the index.
//         c) Use sortBySkill to sort the roster, then print it.
//         d) Use removeCrew to remove a member, then print the roster.
//
//   Hint: vector<CrewEntry> roster = {
//             {"Aria Nova", "Captain", 95},
//             {"Rex Sterling", "Pilot", 88},
//             ...
//         };
//         Print with a loop:
//         for (const auto& c : roster) {
//             cout << c.name << " [" << c.role << "] Skill: " << c.skillLevel << endl;
//         }
// ---------------------------------------------------------------

int main() {


    return 0;
}
