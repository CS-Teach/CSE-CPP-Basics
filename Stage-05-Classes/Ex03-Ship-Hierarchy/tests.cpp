// CSE-CPP-Basics | Stage 05 – Classes | Ex03 — Ship Hierarchy — Tests
// Self-contained tests for Ship, FighterShip, and CargoShip.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
using namespace std;

// ---- Classes (self-contained for testing) ------------------------------

class Ship {
protected:
    string name;
    int hullStrength;

public:
    Ship(string n, int hull) : name(n), hullStrength(hull) {}
    virtual ~Ship() {}

    string getName() const { return name; }
    int getHull() const { return hullStrength; }

    virtual string getMissionRole() const { return "General Purpose"; }
    virtual int getCombatPower() const { return hullStrength / 10; }
};

class FighterShip : public Ship {
    int weaponCount;

public:
    FighterShip(string n, int hull, int weapons)
        : Ship(n, hull), weaponCount(weapons) {}

    string getMissionRole() const override { return "Combat"; }
    int getCombatPower() const override { return hullStrength / 5 + weaponCount * 10; }
    int getWeapons() const { return weaponCount; }
};

class CargoShip : public Ship {
    int cargoCapacity;

public:
    CargoShip(string n, int hull, int cargo)
        : Ship(n, hull), cargoCapacity(cargo) {}

    string getMissionRole() const override { return "Transport"; }
    int getCargoCapacity() const { return cargoCapacity; }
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
    cout << "=== Ex03 Ship Hierarchy — Tests ===" << endl;

    // Test 1: Base Ship constructor and getters
    {
        Ship s("Pathfinder", 100);
        check(s.getName() == "Pathfinder" && s.getHull() == 100,
              "Ship constructor sets name and hull correctly");
    }

    // Test 2: Base Ship mission role
    {
        Ship s("Test", 100);
        check(s.getMissionRole() == "General Purpose",
              "Ship base class returns 'General Purpose' mission role");
    }

    // Test 3: Base Ship combat power
    {
        Ship s("Test", 100);
        check(s.getCombatPower() == 10,
              "Ship base combat power is hullStrength / 10 (100/10 = 10)");
    }

    // Test 4: FighterShip overrides mission role
    {
        FighterShip f("Fighter", 200, 8);
        check(f.getMissionRole() == "Combat",
              "FighterShip overrides mission role to 'Combat'");
    }

    // Test 5: FighterShip combat power calculation
    {
        FighterShip f("Fighter", 200, 8);
        // Expected: 200/5 + 8*10 = 40 + 80 = 120
        check(f.getCombatPower() == 120,
              "FighterShip combat power: hull/5 + weapons*10 (200/5 + 8*10 = 120)");
    }

    // Test 6: CargoShip overrides mission role
    {
        CargoShip c("Hauler", 150, 5000);
        check(c.getMissionRole() == "Transport",
              "CargoShip overrides mission role to 'Transport'");
    }

    // Test 7: CargoShip cargo capacity
    {
        CargoShip c("Hauler", 150, 5000);
        check(c.getCargoCapacity() == 5000,
              "CargoShip stores cargo capacity correctly (5000)");
    }

    // Test 8: Polymorphism through base pointer
    {
        FighterShip f("Viper", 100, 4);
        CargoShip c("Ox", 100, 2000);
        Ship* pFighter = &f;
        Ship* pCargo = &c;
        check(pFighter->getMissionRole() == "Combat" &&
              pCargo->getMissionRole() == "Transport",
              "Polymorphism: base Ship* calls correct override");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
