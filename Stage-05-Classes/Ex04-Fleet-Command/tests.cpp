// CSE-CPP-Basics | Stage 05 – Classes | Ex04 — Fleet Command — Tests
// Self-contained tests for Starship with stack, heap, and smart pointers.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
#include <memory>
using namespace std;

// ---- Starship class (self-contained for testing) -----------------------
// Note: constructor/destructor messages are suppressed here so they don't
// clutter test output. The logic is identical to the exercise version.

class Starship {
    string name;
    int power;

public:
    Starship(string n, int p) : name(n), power(p) {}
    ~Starship() {}

    string getName() const { return name; }
    int getPower() const { return power; }
    void upgrade(int amount) { power += amount; }
};

// ---- A variant with a destruction flag for testing cleanup --------------

static bool destructorCalled = false;

class TrackedShip {
    string name;
    int power;

public:
    TrackedShip(string n, int p) : name(n), power(p) {}
    ~TrackedShip() { destructorCalled = true; }

    string getName() const { return name; }
    int getPower() const { return power; }
    void upgrade(int amount) { power += amount; }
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
    cout << "=== Ex04 Fleet Command — Tests ===" << endl;

    // Test 1: Stack allocation — constructor sets values
    {
        Starship s("Guardian", 100);
        check(s.getName() == "Guardian" && s.getPower() == 100,
              "Stack allocation: constructor sets name and power");
    }

    // Test 2: Pointer access with -> gives correct values
    {
        Starship* ship = new Starship("Vanguard", 150);
        check(ship->getName() == "Vanguard" && ship->getPower() == 150,
              "Pointer access with -> returns correct name and power");
        delete ship;
    }

    // Test 3: new/delete doesn't crash
    {
        Starship* ship = new Starship("Temp", 50);
        delete ship;
        check(true, "new/delete cycle completes without crash");
    }

    // Test 4: unique_ptr access works
    {
        unique_ptr<Starship> ship = make_unique<Starship>("Sentinel", 200);
        check(ship->getName() == "Sentinel" && ship->getPower() == 200,
              "unique_ptr: -> access returns correct name and power");
    }

    // Test 5: upgrade modifies through raw pointer
    {
        Starship* ship = new Starship("Striker", 100);
        ship->upgrade(75);
        check(ship->getPower() == 175,
              "upgrade through raw pointer: 100 + 75 = 175");
        delete ship;
    }

    // Test 6: upgrade modifies through unique_ptr
    {
        unique_ptr<Starship> ship = make_unique<Starship>("Aegis", 200);
        ship->upgrade(100);
        check(ship->getPower() == 300,
              "upgrade through unique_ptr: 200 + 100 = 300");
    }

    // Test 7: Stack object destructor called on scope exit
    {
        destructorCalled = false;
        {
            TrackedShip s("Tracker", 50);
            (void)s;  // suppress unused warning
        }  // destructor should fire here
        check(destructorCalled == true,
              "Stack object destructor called when scope ends");
    }

    // Test 8: unique_ptr destructor called on scope exit
    {
        destructorCalled = false;
        {
            unique_ptr<TrackedShip> ship =
                make_unique<TrackedShip>("SmartTracker", 50);
            (void)ship;
        }  // unique_ptr should call destructor here
        check(destructorCalled == true,
              "unique_ptr calls destructor automatically on scope exit");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
