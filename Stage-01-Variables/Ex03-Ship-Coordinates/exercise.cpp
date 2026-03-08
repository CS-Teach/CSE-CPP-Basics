// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex03 -- Ship Coordinates
// Java->C++: In Java, primitives are always copied.  In C++, references let
//            you pass the original variable -- no copy, no wrapper object.
// Introduce references (&) as aliases and use them to update ship coordinates.

#include <iostream>
using namespace std;

// Swap two integers using references.
// In Java you would need a wrapper object or an array to achieve this.
// In C++ it is just two lines.
void swapCoords(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Move a ship by adjusting its coordinates through references.
void moveShip(int& x, int& y, int dx, int dy) {
    x += dx;
    y += dy;
}

// Clamp a value into the range [lo, hi] through a reference.
void clamp(int& value, int lo, int hi) {
    if (value < lo) value = lo;
    if (value > hi) value = hi;
}

int main() {
    cout << "=== Ship Coordinate System ===" << endl;

    // --- Basic reference as an alias ---
    int shipX = 10;
    int shipY = 20;

    int& xRef = shipX;  // xRef IS shipX -- not a copy
    int& yRef = shipY;

    cout << "Initial position: (" << shipX << ", " << shipY << ")" << endl;

    // Modifying the reference modifies the original variable
    xRef += 5;
    yRef -= 3;
    cout << "After ref update: (" << shipX << ", " << shipY << ")" << endl;
    // shipX is now 15, shipY is now 17

    // --- Reference vs copy ---
    int copiedX = shipX;  // plain copy -- independent of shipX
    copiedX = 999;
    cout << "\ncopiedX = " << copiedX << ", but shipX = " << shipX << endl;
    // shipX is still 15 -- the copy did not affect it

    // --- Swap using references ---
    cout << "\n=== Swap Demo ===" << endl;
    int a = 100;
    int b = 200;
    cout << "Before swap: a=" << a << " b=" << b << endl;
    swapCoords(a, b);
    cout << "After swap:  a=" << a << " b=" << b << endl;

    // --- Move ship using references ---
    cout << "\n=== Navigation ===" << endl;
    int navX = 0;
    int navY = 0;
    cout << "Start:    (" << navX << ", " << navY << ")" << endl;

    moveShip(navX, navY, 3, 7);
    cout << "Move +3,+7: (" << navX << ", " << navY << ")" << endl;

    moveShip(navX, navY, -1, 4);
    cout << "Move -1,+4: (" << navX << ", " << navY << ")" << endl;

    // --- Clamp coordinates to valid grid range ---
    cout << "\n=== Clamp to Grid [0, 10] ===" << endl;
    int gridX = 15;
    int gridY = -3;
    cout << "Before clamp: (" << gridX << ", " << gridY << ")" << endl;

    clamp(gridX, 0, 10);
    clamp(gridY, 0, 10);
    cout << "After clamp:  (" << gridX << ", " << gridY << ")" << endl;
    // gridX clamped to 10, gridY clamped to 0

    return 0;
}
