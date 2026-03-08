// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex03 -- Ship Coordinates
// Java->C++: In Java, primitives are always copied.  In C++, references let
//            you pass the original variable -- no copy, no wrapper object.
// Introduce references (&) as aliases and use them to update ship coordinates.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
using namespace std;

// ---------------------------------------------------------------
// TODO 1: Write a function called 'swapCoords' that swaps two
//         integers using references.
//
//   Signature:  void swapCoords(int& a, int& b)
//
//   Inside the function:
//     a) Create a temp variable to hold 'a'.
//     b) Assign 'b' to 'a'.
//     c) Assign temp to 'b'.
//
//   Hint: The & in the parameter means "reference" -- any change
//         you make to 'a' or 'b' inside the function will change
//         the caller's variables directly.
//         In Java you cannot do this with int parameters!
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 2: Write a function called 'moveShip' that adjusts x and y
//         coordinates by a given delta.
//
//   Signature:  void moveShip(int& x, int& y, int dx, int dy)
//
//   Inside the function:
//     x += dx;
//     y += dy;
//
//   Hint: x and y are references, so the caller's variables move.
//         dx and dy are plain copies -- we only read them.
// ---------------------------------------------------------------


int main() {
    cout << "=== Ship Coordinate System ===" << endl;

    // ---------------------------------------------------------------
    // TODO 3: Create two int variables: shipX = 10 and shipY = 20.
    //         Then create two references:
    //           int& xRef = shipX;
    //           int& yRef = shipY;
    //
    //   Hint: A reference must be initialised when declared.
    //         After that, xRef and shipX are two names for the
    //         same memory location.
    // ---------------------------------------------------------------


    cout << "Initial position: (" << shipX << ", " << shipY << ")" << endl;

    // ---------------------------------------------------------------
    // TODO 4: Modify shipX and shipY through the references.
    //
    //   a) Add 5 to xRef.
    //   b) Subtract 3 from yRef.
    //   c) Print shipX and shipY to confirm they changed.
    //
    //   Expected output:
    //     After ref update: (15, 17)
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: Demonstrate reference vs copy.
    //
    //   a) Declare int copiedX = shipX;    // this is a COPY
    //   b) Set copiedX = 999;
    //   c) Print copiedX and shipX.
    //   d) Verify that shipX is still 15 (the copy did not affect it).
    //
    //   Hint: A copy is independent.  A reference is an alias.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 6: Test your swapCoords function.
    //
    //   a) Declare int a = 100 and int b = 200.
    //   b) Print a and b.
    //   c) Call swapCoords(a, b);
    //   d) Print a and b again -- they should be swapped.
    //
    //   Expected output:
    //     Before swap: a=100 b=200
    //     After swap:  a=200 b=100
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 7: Test your moveShip function.
    //
    //   a) Declare int navX = 0 and int navY = 0.
    //   b) Print the starting position.
    //   c) Call moveShip(navX, navY, 3, 7) and print.
    //   d) Call moveShip(navX, navY, -1, 4) and print.
    //
    //   Expected output:
    //     Start:      (0, 0)
    //     Move +3,+7: (3, 7)
    //     Move -1,+4: (2, 11)
    // ---------------------------------------------------------------


    return 0;
}
