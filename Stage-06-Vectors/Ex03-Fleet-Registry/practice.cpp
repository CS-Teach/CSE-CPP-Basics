// CSE-CPP-Basics | Stage 06 – Vectors | Ex03 — Fleet Registry
// Java->C++: auto& in range-for modifies elements in-place (like Java object references).
// Without &, you get a COPY — changes are lost! const auto& for read-only access.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ---------------------------------------------------------------
// TODO 1: Define a struct called 'Ship' with four fields:
//           string name;
//           string type;
//           int fuelLevel;
//           int shieldStrength;
//
//         Also add a display() method that prints the ship info:
//           void display() const {
//               cout << "  " << name << " [" << type << "] Fuel:"
//                    << fuelLevel << "% Shield:" << shieldStrength
//                    << "%" << endl;
//           }
//
//   Hint: struct Ship { ... };
//         The 'const' after display() means it won't modify the object.
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 2: In main(), create a vector<Ship> called 'fleet' with
//         3-4 ships using an initialiser list.
//
//   Hint: vector<Ship> fleet = {
//             {"Nebula", "Fighter", 80, 100},
//             {"Cosmos", "Cargo", 45, 60},
//             {"Pulsar", "Scout", 90, 80}
//         };
//         Then print them using: for (const auto& ship : fleet) ship.display();
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 3: Implement a function called 'refuelFleet' that takes a
//         vector<Ship>& and sets every ship's fuelLevel to 100.
//         You MUST use auto& (not auto!) in the range-for loop.
//
//   Hint: void refuelFleet(vector<Ship>& fleet) {
//             for (auto& ship : fleet) {
//                 ship.fuelLevel = 100;
//             }
//         }
//         If you write 'auto ship' (no &), you get a COPY of each
//         Ship — your changes modify the copy and are lost!
//         This is the key difference from Java, where object variables
//         are always references.
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 4: Implement a function called 'countReadyShips' that takes
//         a const vector<Ship>& and an int minFuel, and returns
//         the count of ships with fuelLevel >= minFuel.
//         Use const auto& since you only need to read, not modify.
//
//   Hint: int countReadyShips(const vector<Ship>& fleet, int minFuel) {
//             int count = 0;
//             for (const auto& ship : fleet) {
//                 if (ship.fuelLevel >= minFuel) count++;
//             }
//             return count;
//         }
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 5: Implement a function called 'findShip' that takes a
//         vector<Ship>& and a const string& name.
//         Return a Ship* (pointer) to the matching ship, or
//         nullptr if not found.
//
//   Hint: Ship* findShip(vector<Ship>& fleet, const string& name) {
//             for (auto& ship : fleet) {
//                 if (ship.name == name) return &ship;
//             }
//             return nullptr;
//         }
//         The & in front of ship gets its address (pointer).
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 6: In main(), use findShip to locate a ship and modify it
//         through the returned pointer.
//
//   Hint: Ship* found = findShip(fleet, "Pulsar");
//         if (found) {
//             found->shieldStrength = 100;
//             found->display();
//         }
//         Use -> to access members through a pointer (like . for objects).
// ---------------------------------------------------------------

int main() {


    return 0;
}
