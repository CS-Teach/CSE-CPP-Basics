// CSE-CPP-Basics | Stage 05 – Classes | Ex03 — Ship Hierarchy
// Java->C++: In Java, all methods are virtual by default.
// In C++, you must explicitly mark methods 'virtual' and use 'override'.

#include <iostream>
#include <string>
using namespace std;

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

    virtual void displayInfo() const {
        cout << "Ship: " << name << " | Hull: " << hullStrength
             << " | Role: " << getMissionRole() << endl;
    }
};

class FighterShip : public Ship {
    int weaponCount;

public:
    FighterShip(string n, int hull, int weapons)
        : Ship(n, hull), weaponCount(weapons) {}

    string getMissionRole() const override { return "Combat"; }
    int getCombatPower() const override { return hullStrength / 5 + weaponCount * 10; }
    int getWeapons() const { return weaponCount; }

    void displayInfo() const override {
        cout << "Fighter: " << name << " | Hull: " << hullStrength
             << " | Weapons: " << weaponCount
             << " | Combat Power: " << getCombatPower() << endl;
    }
};

class CargoShip : public Ship {
    int cargoCapacity;

public:
    CargoShip(string n, int hull, int cargo)
        : Ship(n, hull), cargoCapacity(cargo) {}

    string getMissionRole() const override { return "Transport"; }
    int getCargoCapacity() const { return cargoCapacity; }

    void displayInfo() const override {
        cout << "Cargo: " << name << " | Hull: " << hullStrength
             << " | Cargo: " << cargoCapacity << " tons" << endl;
    }
};

int main() {
    Ship base("Pathfinder", 100);
    FighterShip fighter("Iron Fang", 200, 8);
    CargoShip hauler("Star Mule", 150, 5000);

    cout << "=== Fleet Roster ===" << endl;
    base.displayInfo();
    fighter.displayInfo();
    hauler.displayInfo();

    cout << "\n=== Mission Roles ===" << endl;
    cout << base.getName() << ": " << base.getMissionRole() << endl;
    cout << fighter.getName() << ": " << fighter.getMissionRole() << endl;
    cout << hauler.getName() << ": " << hauler.getMissionRole() << endl;

    cout << "\n=== Combat Power ===" << endl;
    cout << base.getName() << ": " << base.getCombatPower() << endl;
    cout << fighter.getName() << ": " << fighter.getCombatPower() << endl;
    cout << hauler.getName() << ": " << hauler.getCombatPower() << endl;

    // Polymorphism through pointers (preview of Ex04)
    cout << "\n=== Polymorphic Display ===" << endl;
    Ship* fleet[] = { &base, &fighter, &hauler };
    for (auto* ship : fleet) {
        ship->displayInfo();  // calls the correct override!
    }

    return 0;
}
