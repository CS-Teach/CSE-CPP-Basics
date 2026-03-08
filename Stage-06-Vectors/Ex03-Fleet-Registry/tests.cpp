// CSE-CPP-Basics | Stage 06 – Vectors | Ex03 — Fleet Registry (Tests)
// Self-contained test file — defines its own data, does not include exercise.cpp.
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ---- Self-contained definitions ----

struct Ship {
    string name;
    string type;
    int fuelLevel;
    int shieldStrength;

    void display() const {
        cout << "  " << name << " [" << type << "] Fuel:" << fuelLevel
             << "% Shield:" << shieldStrength << "%" << endl;
    }
};

void refuelFleet(vector<Ship>& fleet) {
    for (auto& ship : fleet) {
        ship.fuelLevel = 100;
    }
}

void fleetDamage(vector<Ship>& fleet, int damage) {
    for (auto& ship : fleet) {
        ship.shieldStrength -= damage;
        if (ship.shieldStrength < 0) ship.shieldStrength = 0;
    }
}

int countReadyShips(const vector<Ship>& fleet, int minFuel) {
    int count = 0;
    for (const auto& ship : fleet) {
        if (ship.fuelLevel >= minFuel) count++;
    }
    return count;
}

Ship* findShip(vector<Ship>& fleet, const string& name) {
    for (auto& ship : fleet) {
        if (ship.name == name) return &ship;
    }
    return nullptr;
}

// ---- Tests ----

int main() {
    // 1. refuelFleet sets all fuel levels to 100
    vector<Ship> fleet = {
        {"Nebula", "Fighter", 80, 100},
        {"Cosmos", "Cargo", 45, 60},
        {"Pulsar", "Scout", 90, 80},
        {"Quasar", "Fighter", 30, 90}
    };
    refuelFleet(fleet);
    for (const auto& ship : fleet) {
        assert(ship.fuelLevel == 100);
    }
    cout << "Test 1 passed: refuelFleet sets all fuel levels to 100" << endl;

    // 2. fleetDamage reduces shield strength correctly
    vector<Ship> fleet2 = {
        {"Alpha", "Fighter", 100, 80},
        {"Beta", "Scout", 100, 50}
    };
    fleetDamage(fleet2, 25);
    assert(fleet2[0].shieldStrength == 55);
    assert(fleet2[1].shieldStrength == 25);
    cout << "Test 2 passed: fleetDamage reduces shields correctly" << endl;

    // 3. Shield strength does not go below 0
    vector<Ship> fleet3 = {
        {"Fragile", "Cargo", 100, 10}
    };
    fleetDamage(fleet3, 50);
    assert(fleet3[0].shieldStrength == 0);
    cout << "Test 3 passed: shield does not go below 0" << endl;

    // 4. countReadyShips returns correct count
    vector<Ship> fleet4 = {
        {"A", "Fighter", 80, 100},
        {"B", "Cargo", 45, 60},
        {"C", "Scout", 90, 80},
        {"D", "Fighter", 30, 90}
    };
    assert(countReadyShips(fleet4, 50) == 2);   // A(80) and C(90)
    assert(countReadyShips(fleet4, 80) == 2);   // A(80) and C(90)
    assert(countReadyShips(fleet4, 100) == 0);  // none at 100
    assert(countReadyShips(fleet4, 0) == 4);    // all ships
    cout << "Test 4 passed: countReadyShips returns correct count" << endl;

    // 5. findShip returns correct ship
    Ship* found = findShip(fleet4, "C");
    assert(found != nullptr);
    assert(found->name == "C");
    assert(found->type == "Scout");
    assert(found->fuelLevel == 90);
    cout << "Test 5 passed: findShip returns correct ship" << endl;

    // 6. findShip returns nullptr for missing ship
    Ship* missing = findShip(fleet4, "Nonexistent");
    assert(missing == nullptr);
    cout << "Test 6 passed: findShip returns nullptr for missing ship" << endl;

    // 7. Modifying through auto& persists in the vector
    vector<Ship> fleet5 = {
        {"Test", "Cargo", 50, 50}
    };
    for (auto& ship : fleet5) {
        ship.fuelLevel = 75;
        ship.shieldStrength = 90;
    }
    assert(fleet5[0].fuelLevel == 75);
    assert(fleet5[0].shieldStrength == 90);
    cout << "Test 7 passed: modifying through auto& persists in vector" << endl;

    // 8. const auto& reads values correctly (verifies read-only iteration)
    vector<Ship> fleet6 = {
        {"ReadOnly", "Scout", 60, 40},
        {"AlsoRead", "Fighter", 85, 70}
    };
    int totalFuel = 0;
    for (const auto& ship : fleet6) {
        totalFuel += ship.fuelLevel;
    }
    assert(totalFuel == 145);  // 60 + 85
    assert(fleet6[0].fuelLevel == 60);   // unchanged
    assert(fleet6[1].fuelLevel == 85);   // unchanged
    cout << "Test 8 passed: const auto& reads values correctly without modification" << endl;

    cout << "\nAll Ex03 tests passed!" << endl;
    return 0;
}
