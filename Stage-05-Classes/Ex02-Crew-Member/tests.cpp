// CSE-CPP-Basics | Stage 05 – Classes | Ex02 — Crew Member — Tests
// Self-contained tests for the CrewMember class.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
using namespace std;

// ---- CrewMember class (self-contained for testing) ---------------------

class CrewMember {
private:
    string name;
    string role;
    int healthPoints;
    int experienceYears;

public:
    CrewMember(string n, string r, int hp, int exp)
        : name(n), role(r), healthPoints(hp), experienceYears(exp) {}

    string getName() const { return name; }
    string getRole() const { return role; }
    int getHealth() const { return healthPoints; }
    int getExperience() const { return experienceYears; }

    bool isVeteran() const { return experienceYears >= 5; }
    bool isHealthy() const { return healthPoints > 50; }

    string getStatus() const {
        if (healthPoints > 80) return "Combat Ready";
        if (healthPoints > 50) return "Operational";
        if (healthPoints > 20) return "Wounded";
        return "Critical";
    }

    void takeDamage(int amount) {
        healthPoints -= amount;
        if (healthPoints < 0) healthPoints = 0;
    }

    void heal(int amount) {
        healthPoints += amount;
        if (healthPoints > 100) healthPoints = 100;
    }

    void promote(string newRole) { role = newRole; }
};

// ---- test runner -------------------------------------------------------

static int testsPassed = 0;
static int testsFailed = 0;

void check(bool condition, const string& testName) {
    if (condition) {
        cout << "  [PASS] " << testName << endl;
        testsPassed++;
    } else {
        cout << "  [FAIL] " << testName << endl;
        testsFailed++;
    }
}

// ---- tests -------------------------------------------------------------

int main() {
    cout << "=== Ex02 Crew Member — Tests ===" << endl;

    // Test 1: Constructor sets private fields via getters
    {
        CrewMember cm("Aria", "Captain", 90, 10);
        check(cm.getName() == "Aria" && cm.getRole() == "Captain" &&
              cm.getHealth() == 90 && cm.getExperience() == 10,
              "Constructor initialises all fields correctly");
    }

    // Test 2: takeDamage reduces health
    {
        CrewMember cm("Test", "Ensign", 80, 1);
        cm.takeDamage(30);
        check(cm.getHealth() == 50, "takeDamage reduces health (80 - 30 = 50)");
    }

    // Test 3: takeDamage floors at 0
    {
        CrewMember cm("Test", "Ensign", 20, 1);
        cm.takeDamage(50);
        check(cm.getHealth() == 0, "takeDamage floors health at 0 (20 - 50 -> 0)");
    }

    // Test 4: heal increases health
    {
        CrewMember cm("Test", "Ensign", 40, 1);
        cm.heal(30);
        check(cm.getHealth() == 70, "heal increases health (40 + 30 = 70)");
    }

    // Test 5: heal caps at 100
    {
        CrewMember cm("Test", "Ensign", 85, 1);
        cm.heal(50);
        check(cm.getHealth() == 100, "heal caps health at 100 (85 + 50 -> 100)");
    }

    // Test 6: promote changes role
    {
        CrewMember cm("Test", "Ensign", 100, 1);
        cm.promote("Lieutenant");
        check(cm.getRole() == "Lieutenant", "promote changes role to Lieutenant");
    }

    // Test 7: isVeteran returns correct values
    {
        CrewMember vet("Vet", "Commander", 100, 5);
        CrewMember rookie("Rookie", "Ensign", 100, 4);
        check(vet.isVeteran() == true && rookie.isVeteran() == false,
              "isVeteran: true at 5 years, false at 4 years");
    }

    // Test 8: getStatus returns correct status strings
    {
        CrewMember a("A", "X", 90, 1);   // Combat Ready (> 80)
        CrewMember b("B", "X", 60, 1);   // Operational (> 50)
        CrewMember c("C", "X", 30, 1);   // Wounded (> 20)
        CrewMember d("D", "X", 10, 1);   // Critical (<= 20)
        check(a.getStatus() == "Combat Ready" &&
              b.getStatus() == "Operational" &&
              c.getStatus() == "Wounded" &&
              d.getStatus() == "Critical",
              "getStatus returns correct string for each HP range");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
