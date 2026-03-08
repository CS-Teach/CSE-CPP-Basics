// CSE-CPP-Basics | Stage 05 – Classes | Ex01 — Spaceship
// Java->C++: Objects live on the STACK by default (no 'new' needed!)
// Class definition ends with semicolon. Access is private by default.

#include <iostream>
#include <string>
using namespace std;

class Spaceship {
public:
    string name;
    string shipClass;
    int crewCapacity;
    double fuelLevel;

    // Constructor with initializer list
    Spaceship(string n, string sc, int crew, double fuel)
        : name(n), shipClass(sc), crewCapacity(crew), fuelLevel(fuel) {}

    // Default constructor
    Spaceship() : name("Unknown"), shipClass("Scout"), crewCapacity(1), fuelLevel(100.0) {}

    void displayStatus() {
        cout << "=== " << name << " ===" << endl;
        cout << "Class: " << shipClass << endl;
        cout << "Crew Capacity: " << crewCapacity << endl;
        cout << "Fuel: " << fuelLevel << "%" << endl;
    }

    void refuel(double amount) {
        fuelLevel += amount;
        if (fuelLevel > 100.0) fuelLevel = 100.0;
        cout << name << " refueled to " << fuelLevel << "%" << endl;
    }

    bool launch(double fuelCost) {
        if (fuelLevel >= fuelCost) {
            fuelLevel -= fuelCost;
            cout << name << " launched! Fuel remaining: " << fuelLevel << "%" << endl;
            return true;
        }
        cout << name << " cannot launch — insufficient fuel!" << endl;
        return false;
    }
};

int main() {
    // Stack allocation — no 'new' needed! (Unlike Java)
    Spaceship explorer("Nova Explorer", "Frigate", 50, 85.0);
    Spaceship scout;  // uses default constructor

    explorer.displayStatus();
    cout << endl;
    scout.displayStatus();

    cout << endl;
    explorer.launch(30.0);
    explorer.launch(60.0);  // should fail
    explorer.refuel(50.0);

    return 0;
}
