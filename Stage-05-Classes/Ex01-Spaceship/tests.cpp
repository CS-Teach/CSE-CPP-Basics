// CSE-CPP-Basics | Stage 05 – Classes | Ex01 — Spaceship — Tests
// Self-contained tests for the Spaceship class.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
using namespace std;

// ---- Spaceship class (self-contained for testing) ----------------------

class Spaceship {
public:
    string name;
    string shipClass;
    int crewCapacity;
    double fuelLevel;

    Spaceship(string n, string sc, int crew, double fuel)
        : name(n), shipClass(sc), crewCapacity(crew), fuelLevel(fuel) {}

    Spaceship() : name("Unknown"), shipClass("Scout"), crewCapacity(1), fuelLevel(100.0) {}

    void refuel(double amount) {
        fuelLevel += amount;
        if (fuelLevel > 100.0) fuelLevel = 100.0;
    }

    bool launch(double fuelCost) {
        if (fuelLevel >= fuelCost) {
            fuelLevel -= fuelCost;
            return true;
        }
        return false;
    }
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
    cout << "=== Ex01 Spaceship — Tests ===" << endl;

    // Test 1: Parameterised constructor sets fields correctly
    {
        Spaceship s("Falcon", "Cruiser", 30, 75.0);
        check(s.name == "Falcon" && s.shipClass == "Cruiser" &&
              s.crewCapacity == 30 && s.fuelLevel == 75.0,
              "Parameterised constructor sets all fields");
    }

    // Test 2: Default constructor sets expected defaults
    {
        Spaceship s;
        check(s.name == "Unknown" && s.shipClass == "Scout" &&
              s.crewCapacity == 1 && s.fuelLevel == 100.0,
              "Default constructor sets name=Unknown, class=Scout, crew=1, fuel=100");
    }

    // Test 3: Refuel increases fuel level
    {
        Spaceship s("Test", "Scout", 1, 50.0);
        s.refuel(20.0);
        check(s.fuelLevel == 70.0, "Refuel adds fuel correctly (50 + 20 = 70)");
    }

    // Test 4: Refuel caps at 100
    {
        Spaceship s("Test", "Scout", 1, 80.0);
        s.refuel(50.0);
        check(s.fuelLevel == 100.0, "Refuel caps fuel at 100 (80 + 50 -> 100)");
    }

    // Test 5: Launch succeeds with enough fuel
    {
        Spaceship s("Test", "Scout", 1, 60.0);
        bool result = s.launch(30.0);
        check(result == true, "Launch returns true when fuel is sufficient");
    }

    // Test 6: Launch deducts fuel correctly
    {
        Spaceship s("Test", "Scout", 1, 60.0);
        s.launch(25.0);
        check(s.fuelLevel == 35.0, "Launch deducts fuel correctly (60 - 25 = 35)");
    }

    // Test 7: Launch fails with insufficient fuel
    {
        Spaceship s("Test", "Scout", 1, 20.0);
        bool result = s.launch(50.0);
        check(result == false, "Launch returns false when fuel is insufficient");
    }

    // Test 8: Failed launch does not change fuel
    {
        Spaceship s("Test", "Scout", 1, 20.0);
        s.launch(50.0);
        check(s.fuelLevel == 20.0, "Failed launch does not deduct fuel");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
