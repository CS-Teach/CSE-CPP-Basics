// CSE-CPP-Basics | Stage 05 – Classes | Ex04 — Fleet Command
// Java->C++: In Java, ALL objects use 'new'. In C++, 'new' is for heap
// allocation and requires manual 'delete' (or smart pointers).
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
#include <memory>
using namespace std;

// The Starship class is provided for you.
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

    // -----------------------------------------------------------------
    // TODO 1: Stack allocation (automatic cleanup).
    //
    //   a) Open a new scope with {
    //   b) Create a Starship on the stack:
    //        Starship stackShip("Guardian", 100);
    //   c) Print its name and power using the . operator:
    //        cout << stackShip.getName() << " power: "
    //             << stackShip.getPower() << endl;
    //   d) Close the scope with }
    //   e) After the }, print a message like:
    //        "(Guardian is now out of scope)"
    //
    //   Watch the output — you should see the destructor message
    //   print automatically when the scope ends!
    //
    //   Hint: This is just like creating an int or string variable.
    //         The object lives on the stack and is destroyed when
    //         the enclosing {} block ends.
    // -----------------------------------------------------------------
    cout << "\n--- Stack Allocation ---" << endl;


    // -----------------------------------------------------------------
    // TODO 2: Heap allocation with new and delete.
    //
    //   a) Create a Starship on the heap with new:
    //        Starship* rawShip = new Starship("Vanguard", 150);
    //      This returns a POINTER (Starship*), not a Starship.
    //
    //   b) Access members using the -> operator (not .):
    //        cout << rawShip->getName() << endl;
    //        rawShip->upgrade(50);
    //        cout << "After upgrade: " << rawShip->getPower() << endl;
    //
    //   c) Delete the object manually:
    //        delete rawShip;
    //      If you forget this, you get a MEMORY LEAK!
    //
    //   Hint: In Java, you always write:
    //     Spaceship ship = new Spaceship("Vanguard", 150);
    //   and the garbage collector cleans up.
    //   In C++, new requires a matching delete.
    // -----------------------------------------------------------------
    cout << "\n--- Raw Pointer (new/delete) ---" << endl;


    // -----------------------------------------------------------------
    // TODO 3: Smart pointer with unique_ptr (modern C++ best practice).
    //
    //   a) Open a new scope with {
    //   b) Create a unique_ptr:
    //        unique_ptr<Starship> smartShip =
    //            make_unique<Starship>("Sentinel", 200);
    //
    //   c) Access members using -> (same as raw pointer):
    //        cout << smartShip->getName() << endl;
    //        smartShip->upgrade(100);
    //        cout << "After upgrade: " << smartShip->getPower() << endl;
    //
    //   d) Close the scope with }
    //   e) Print a message showing auto-cleanup happened.
    //
    //   NO delete needed! The unique_ptr deletes automatically when
    //   it goes out of scope. Best of both worlds: heap allocation
    //   with automatic cleanup.
    // -----------------------------------------------------------------
    cout << "\n--- Smart Pointer (unique_ptr) ---" << endl;


    // -----------------------------------------------------------------
    // TODO 4: Observe the constructor/destructor messages.
    //
    //   Run the program and look at the output. You should see:
    //     - Stack object: constructed and destroyed within the {} block
    //     - Raw pointer: constructed with new, destroyed with delete
    //     - Smart pointer: constructed with make_unique, destroyed
    //       automatically when scope ends
    //
    //   Question to consider: What happens if you forget 'delete'
    //   for the raw pointer? (Answer: memory leak — the destructor
    //   never runs and the memory is never freed!)
    // -----------------------------------------------------------------

    cout << "\nFleet Command signing off." << endl;
    return 0;
}
