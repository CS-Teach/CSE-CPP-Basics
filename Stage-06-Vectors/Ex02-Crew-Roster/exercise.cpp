// CSE-CPP-Basics | Stage 06 – Vectors | Ex02 — Crew Roster
// Java->C++: std::sort with lambdas ~ Collections.sort with Comparator.
// erase(begin+i) ~ ArrayList.remove(i). No built-in indexOf — use a loop.

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct CrewEntry {
    string name;
    string role;
    int skillLevel;
};

// Find crew by name — returns index or -1
int findCrew(const vector<CrewEntry>& roster, const string& name) {
    for (int i = 0; i < static_cast<int>(roster.size()); i++) {
        if (roster[i].name == name) return i;
    }
    return -1;
}

// Sort by skill level (descending) using lambda
void sortBySkill(vector<CrewEntry>& roster) {
    sort(roster.begin(), roster.end(),
         [](const CrewEntry& a, const CrewEntry& b) {
             return a.skillLevel > b.skillLevel;
         });
}

// Sort by name (ascending)
void sortByName(vector<CrewEntry>& roster) {
    sort(roster.begin(), roster.end(),
         [](const CrewEntry& a, const CrewEntry& b) {
             return a.name < b.name;
         });
}

// Remove crew member by name
bool removeCrew(vector<CrewEntry>& roster, const string& name) {
    int idx = findCrew(roster, name);
    if (idx >= 0) {
        roster.erase(roster.begin() + idx);
        return true;
    }
    return false;
}

void printRoster(const vector<CrewEntry>& roster) {
    for (const auto& c : roster) {
        cout << "  " << c.name << " [" << c.role << "] Skill: " << c.skillLevel << endl;
    }
}

int main() {
    vector<CrewEntry> roster = {
        {"Aria Nova", "Captain", 95},
        {"Rex Sterling", "Pilot", 88},
        {"Luna Park", "Engineer", 92},
        {"Zeke Cosmos", "Medic", 78},
        {"Nova Bright", "Scientist", 85}
    };

    cout << "=== Crew Roster ===" << endl;
    printRoster(roster);

    // Find a crew member
    string search = "Luna Park";
    int idx = findCrew(roster, search);
    cout << "\nFound " << search << " at index " << idx << endl;

    // Sort by skill
    cout << "\n--- Sorted by Skill ---" << endl;
    sortBySkill(roster);
    printRoster(roster);

    // Sort by name
    cout << "\n--- Sorted by Name ---" << endl;
    sortByName(roster);
    printRoster(roster);

    // Remove crew member
    cout << "\nRemoving Zeke Cosmos..." << endl;
    removeCrew(roster, "Zeke Cosmos");
    cout << "Roster size: " << roster.size() << endl;
    printRoster(roster);

    return 0;
}
