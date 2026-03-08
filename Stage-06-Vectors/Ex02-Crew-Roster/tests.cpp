// CSE-CPP-Basics | Stage 06 – Vectors | Ex02 — Crew Roster (Tests)
// Self-contained test file — defines its own data, does not include exercise.cpp.
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// ---- Self-contained definitions ----

struct CrewEntry {
    string name;
    string role;
    int skillLevel;
};

int findCrew(const vector<CrewEntry>& roster, const string& name) {
    for (int i = 0; i < static_cast<int>(roster.size()); i++) {
        if (roster[i].name == name) return i;
    }
    return -1;
}

void sortBySkill(vector<CrewEntry>& roster) {
    sort(roster.begin(), roster.end(),
         [](const CrewEntry& a, const CrewEntry& b) {
             return a.skillLevel > b.skillLevel;
         });
}

void sortByName(vector<CrewEntry>& roster) {
    sort(roster.begin(), roster.end(),
         [](const CrewEntry& a, const CrewEntry& b) {
             return a.name < b.name;
         });
}

bool removeCrew(vector<CrewEntry>& roster, const string& name) {
    int idx = findCrew(roster, name);
    if (idx >= 0) {
        roster.erase(roster.begin() + idx);
        return true;
    }
    return false;
}

// ---- Tests ----

int main() {
    // 1. findCrew returns correct index
    vector<CrewEntry> roster = {
        {"Aria Nova", "Captain", 95},
        {"Rex Sterling", "Pilot", 88},
        {"Luna Park", "Engineer", 92},
        {"Zeke Cosmos", "Medic", 78},
        {"Nova Bright", "Scientist", 85}
    };
    assert(findCrew(roster, "Luna Park") == 2);
    assert(findCrew(roster, "Aria Nova") == 0);
    cout << "Test 1 passed: findCrew returns correct index" << endl;

    // 2. findCrew returns -1 for missing crew
    assert(findCrew(roster, "Unknown Person") == -1);
    assert(findCrew(roster, "") == -1);
    cout << "Test 2 passed: findCrew returns -1 for missing crew" << endl;

    // 3. sortBySkill places highest first
    sortBySkill(roster);
    assert(roster[0].name == "Aria Nova");       // 95
    assert(roster[1].name == "Luna Park");        // 92
    assert(roster[2].name == "Rex Sterling");     // 88
    assert(roster[4].name == "Zeke Cosmos");      // 78
    cout << "Test 3 passed: sortBySkill places highest first" << endl;

    // 4. sortByName sorts alphabetically
    sortByName(roster);
    assert(roster[0].name == "Aria Nova");
    assert(roster[1].name == "Luna Park");
    assert(roster[2].name == "Nova Bright");
    assert(roster[3].name == "Rex Sterling");
    assert(roster[4].name == "Zeke Cosmos");
    cout << "Test 4 passed: sortByName sorts alphabetically" << endl;

    // 5. removeCrew reduces size
    size_t sizeBefore = roster.size();
    bool removed = removeCrew(roster, "Zeke Cosmos");
    assert(removed == true);
    assert(roster.size() == sizeBefore - 1);
    cout << "Test 5 passed: removeCrew reduces size by 1" << endl;

    // 6. removeCrew returns false for nonexistent member
    assert(removeCrew(roster, "Zeke Cosmos") == false);  // already removed
    assert(removeCrew(roster, "Ghost Crew") == false);
    cout << "Test 6 passed: removeCrew returns false for nonexistent member" << endl;

    // 7. Lambda comparator sorts correctly (custom test data)
    vector<CrewEntry> small = {
        {"Zara", "Medic", 50},
        {"Alpha", "Pilot", 99},
        {"Miko", "Engineer", 75}
    };
    sortBySkill(small);
    assert(small[0].skillLevel == 99);
    assert(small[1].skillLevel == 75);
    assert(small[2].skillLevel == 50);
    cout << "Test 7 passed: lambda comparator sorts custom data correctly" << endl;

    // 8. Erase preserves remaining elements
    vector<CrewEntry> trio = {
        {"A", "Role", 10},
        {"B", "Role", 20},
        {"C", "Role", 30}
    };
    removeCrew(trio, "B");
    assert(trio.size() == 2);
    assert(trio[0].name == "A");
    assert(trio[1].name == "C");
    cout << "Test 8 passed: erase preserves remaining elements in order" << endl;

    cout << "\nAll Ex02 tests passed!" << endl;
    return 0;
}
