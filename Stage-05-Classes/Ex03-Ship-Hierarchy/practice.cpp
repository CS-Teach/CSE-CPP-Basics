// CSE-CPP-Basics | Stage 05 – Classes | Ex03 — Ship Hierarchy
// Java->C++: In Java, all methods are virtual by default.
// In C++, you must explicitly mark methods 'virtual' and use 'override'.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

// -----------------------------------------------------------------
// TODO 1: Define the base class 'Ship'.
//
//   a) Use 'protected:' for member variables (so derived classes
//      can access them):
//        string name;
//        int    hullStrength;
//
//   b) Under 'public:', write a constructor:
//        Ship(string n, int hull) : name(n), hullStrength(hull) {}
//
//   c) Add a virtual destructor:
//        virtual ~Ship() {}
//      (This is needed for safe polymorphic deletion.)
//
//   d) Add const getters:
//        string getName() const { return name; }
//        int getHull() const { return hullStrength; }
//
//   e) Add virtual methods:
//        virtual string getMissionRole() const { return "General Purpose"; }
//        virtual int getCombatPower() const { return hullStrength / 10; }
//        virtual void displayInfo() const { ... print ship info ... }
//
//   Hint: In Java, you'd write:
//     public class Ship { ... }
//   and all methods would be virtual automatically.
//   In C++, only methods marked 'virtual' can be overridden.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 2: Define 'FighterShip' that inherits from Ship.
//
//   a) Syntax: class FighterShip : public Ship { ... };
//      (In Java: class FighterShip extends Ship { ... })
//
//   b) Add a private member: int weaponCount;
//
//   c) Constructor must call the base constructor:
//        FighterShip(string n, int hull, int weapons)
//            : Ship(n, hull), weaponCount(weapons) {}
//      (In Java: super(n, hull); this.weaponCount = weapons;)
//
//   d) Override getMissionRole() to return "Combat"
//      Use the 'override' keyword:
//        string getMissionRole() const override { return "Combat"; }
//
//   e) Override getCombatPower() to return:
//        hullStrength / 5 + weaponCount * 10
//
//   f) Add: int getWeapons() const { return weaponCount; }
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 3: Define 'CargoShip' that inherits from Ship.
//
//   a) Syntax: class CargoShip : public Ship { ... };
//
//   b) Add a private member: int cargoCapacity;
//
//   c) Constructor calls base:
//        CargoShip(string n, int hull, int cargo)
//            : Ship(n, hull), cargoCapacity(cargo) {}
//
//   d) Override getMissionRole() to return "Transport"
//
//   e) Add: int getCargoCapacity() const { return cargoCapacity; }
// -----------------------------------------------------------------


int main() {
    // -----------------------------------------------------------------
    // TODO 4: Create one of each ship type and test polymorphism.
    //
    //   a) Ship base("Pathfinder", 100);
    //   b) FighterShip fighter("Iron Fang", 200, 8);
    //   c) CargoShip hauler("Star Mule", 150, 5000);
    //
    //   d) Call getMissionRole() on each — should return different strings.
    //   e) Call getCombatPower() on base and fighter — fighter should
    //      be much higher.
    //   f) Print each ship's info.
    //
    //   Bonus: Create a Ship* array and loop through it to see
    //   polymorphism in action:
    //     Ship* fleet[] = { &base, &fighter, &hauler };
    //     for (auto* ship : fleet) {
    //         ship->displayInfo();
    //     }
    // -----------------------------------------------------------------


    return 0;
}
