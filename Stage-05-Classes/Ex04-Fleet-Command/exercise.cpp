// CSE-CPP-Basics | Stage 05 – Classes | Ex04 — Fleet Command
// Java->C++: In Java, ALL objects use 'new'. In C++, 'new' is for heap
// allocation and requires manual 'delete' (or smart pointers).
// This exercise shows stack vs heap vs smart pointer allocation.

#include <iostream>
#include <string>
#include <memory>
using namespace std;

class Starship {
    string name;
    int power;

public:
    Starship(string n, int p) : name(n), power(p) {
        cout << "  [Starship " << name << " constructed]" << endl;
    }

    ~Starship() {
        cout << "  [Starship " << name << " destroyed]" << endl;
    }

    string getName() const { return name; }
    int getPower() const { return power; }
    void upgrade(int amount) { power += amount; }
};

int main() {
    cout << "=== Fleet Command ===" << endl;

    // 1. Stack allocation (automatic cleanup)
    cout << "\n--- Stack Allocation ---" << endl;
    {
        Starship stackShip("Guardian", 100);
        cout << "  " << stackShip.getName() << " power: "
             << stackShip.getPower() << endl;
    }  // stackShip destroyed here automatically
    cout << "  (Guardian is now out of scope)\n" << endl;

    // 2. Raw pointer with new/delete
    cout << "--- Raw Pointer (new/delete) ---" << endl;
    Starship* rawShip = new Starship("Vanguard", 150);
    cout << "  " << rawShip->getName() << " power: "
         << rawShip->getPower() << endl;
    rawShip->upgrade(50);  // -> operator for pointer access
    cout << "  After upgrade: " << rawShip->getPower() << endl;
    delete rawShip;  // MUST delete manually!
    cout << "  (Vanguard deleted manually)\n" << endl;

    // 3. Smart pointer (unique_ptr) — PREFERRED in modern C++
    cout << "--- Smart Pointer (unique_ptr) ---" << endl;
    {
        unique_ptr<Starship> smartShip = make_unique<Starship>("Sentinel", 200);
        cout << "  " << smartShip->getName() << " power: "
             << smartShip->getPower() << endl;
        smartShip->upgrade(100);
        cout << "  After upgrade: " << smartShip->getPower() << endl;
    }  // unique_ptr automatically deletes!
    cout << "  (Sentinel cleaned up by unique_ptr)\n" << endl;

    cout << "Fleet Command signing off." << endl;
    return 0;
}
