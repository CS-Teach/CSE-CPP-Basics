// CSE-CPP-Basics | Stage 05 – Classes | Ex01 — Spaceship
// Java->C++: Objects live on the STACK by default (no 'new' needed!)
// Class definition ends with semicolon. Access is private by default.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

// -----------------------------------------------------------------
// TODO 1: Define the Spaceship class.
//
//   a) Start with: class Spaceship {
//   b) Add the keyword 'public:' so all members are accessible.
//   c) Declare four public member variables:
//        string name;
//        string shipClass;
//        int    crewCapacity;
//        double fuelLevel;
//   d) Don't forget the semicolon after the closing brace: };
//
//   Hint: In Java, fields go inside the class body the same way.
//         The difference is C++ classes end with };
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 2: Inside the class (after the member variables), write a
//         constructor that takes four parameters and uses an
//         initializer list.
//
//   Signature:
//     Spaceship(string n, string sc, int crew, double fuel)
//
//   Use an initializer list (the : syntax) to set each member:
//     Spaceship(string n, string sc, int crew, double fuel)
//         : name(n), shipClass(sc), crewCapacity(crew), fuelLevel(fuel) {}
//
//   Hint: In Java you'd write this.name = n; inside the body.
//         C++ initializer lists are more efficient — they initialise
//         members directly rather than default-constructing then
//         assigning.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 3: Write a default constructor (no parameters).
//
//   It should set:
//     name        = "Unknown"
//     shipClass   = "Scout"
//     crewCapacity = 1
//     fuelLevel    = 100.0
//
//   Use an initializer list just like TODO 2.
//
//   Hint: Spaceship()
//       : name("Unknown"), shipClass("Scout"), crewCapacity(1),
//         fuelLevel(100.0) {}
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 4: Implement three methods inside the class:
//
//   a) void displayStatus()
//      Print the ship's name, class, crew capacity, and fuel level.
//      Example output:
//        === Nova Explorer ===
//        Class: Frigate
//        Crew Capacity: 50
//        Fuel: 85%
//
//   b) void refuel(double amount)
//      Add 'amount' to fuelLevel.
//      If fuelLevel exceeds 100.0, cap it at 100.0.
//      Print: "<name> refueled to <fuelLevel>%"
//
//   c) bool launch(double fuelCost)
//      If fuelLevel >= fuelCost:
//        subtract fuelCost from fuelLevel,
//        print "<name> launched! Fuel remaining: <fuelLevel>%",
//        return true.
//      Otherwise:
//        print "<name> cannot launch — insufficient fuel!",
//        return false.
// -----------------------------------------------------------------


int main() {
    // -----------------------------------------------------------------
    // TODO 5: Create two Spaceship objects on the STACK (no 'new'!).
    //
    //   a) Create 'explorer' using the parameterised constructor:
    //        Spaceship explorer("Nova Explorer", "Frigate", 50, 85.0);
    //
    //   b) Create 'scout' using the default constructor:
    //        Spaceship scout;
    //
    //   c) Call displayStatus() on both.
    //   d) Call explorer.launch(30.0)  — should succeed.
    //   e) Call explorer.launch(60.0)  — should fail (not enough fuel).
    //   f) Call explorer.refuel(50.0)  — should top up fuel.
    //
    //   Hint: In Java you'd write:
    //     Spaceship explorer = new Spaceship("Nova Explorer", "Frigate", 50, 85.0);
    //   In C++, just drop the 'new' — the object lives on the stack!
    // -----------------------------------------------------------------


    return 0;
}
