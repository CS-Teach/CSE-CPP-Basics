// CSE-CPP-Basics | Stage 06 – Vectors | Ex03 — Fleet Registry
// Java->C++: auto& in range-for modifies elements in-place (like Java object references).
// Without &, you get a COPY — changes are lost! const auto& for read-only access.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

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

// Refuel ALL ships — uses auto& to modify in-place
void refuelFleet(vector<Ship>& fleet) {
    for (auto& ship : fleet) {  // auto& = reference to each Ship
        ship.fuelLevel = 100;
    }
}

// Apply damage to all ships
void fleetDamage(vector<Ship>& fleet, int damage) {
    for (auto& ship : fleet) {
        ship.shieldStrength -= damage;
        if (ship.shieldStrength < 0) ship.shieldStrength = 0;
    }
}

// Count ships above fuel threshold — const auto& since read-only
int countReadyShips(const vector<Ship>& fleet, int minFuel) {
    int count = 0;
    for (const auto& ship : fleet) {
        if (ship.fuelLevel >= minFuel) count++;
    }
    return count;
}

// Find ship by name — return pointer (nullptr if not found)
Ship* findShip(vector<Ship>& fleet, const string& name) {
    for (auto& ship : fleet) {
        if (ship.name == name) return &ship;
    }
    return nullptr;
}

int main() {
    vector<Ship> fleet = {
        {"Nebula", "Fighter", 80, 100},
        {"Cosmos", "Cargo", 45, 60},
        {"Pulsar", "Scout", 90, 80},
        {"Quasar", "Fighter", 30, 90}
    };

    cout << "=== Fleet Registry ===" << endl;
    for (const auto& ship : fleet) {
        ship.display();
    }

    // Count ready ships
    cout << "\nShips with fuel >= 50%: " << countReadyShips(fleet, 50) << endl;

    // Refuel fleet using auto&
    cout << "\nRefueling entire fleet..." << endl;
    refuelFleet(fleet);
    for (const auto& ship : fleet) {
        ship.display();
    }

    // Apply damage
    cout << "\nEnemy attack! 25% shield damage..." << endl;
    fleetDamage(fleet, 25);
    for (const auto& ship : fleet) {
        ship.display();
    }

    // Find and modify specific ship
    Ship* found = findShip(fleet, "Pulsar");
    if (found) {
        cout << "\nFound Pulsar! Upgrading shields..." << endl;
        found->shieldStrength = 100;
        found->display();
    }

    return 0;
}
