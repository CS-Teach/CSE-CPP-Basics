// CSE-CPP-Basics | Stage 04 – Arrays | Ex03 — Memory Grid
// POINTERS: The address-of operator & gives a variable's memory address.
// The dereference operator * reads the value AT that address.
// Arrays decay to pointers — the array name IS the address of element [0].
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
using namespace std;

int main() {
    // ---------------------------------------------------------------
    // TODO 1: Declare an int variable 'x' with value 42, then declare
    //         a pointer 'ptr' that points to x.
    //
    //   Hint: int x = 42;
    //         int* ptr = &x;   // & is the address-of operator
    //
    //   The * in the declaration means "pointer to int".
    //   The & before x means "address of x".
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 2: Print the address stored in ptr and the dereferenced value.
    //
    //   Print these four lines:
    //     "x = 42"
    //     "Address of x: <address>"       (use &x)
    //     "ptr = <address>"               (just print ptr)
    //     "*ptr = 42"                     (use *ptr to dereference)
    //
    //   Hint: cout << "ptr = " << ptr << endl;
    //         cout << "*ptr = " << *ptr << endl;
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Modify x through the pointer.
    //
    //   a) Set *ptr = 100;       // this changes x!
    //   b) Print x to confirm it changed to 100.
    //
    //   Explanation: *ptr means "the value at the address ptr holds".
    //   Since ptr holds &x, writing *ptr = 100 writes into x.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Show array-pointer equivalence.
    //
    //   a) Declare: int grid[5] = {10, 20, 30, 40, 50};
    //   b) Print the value of 'grid' (the array name — it IS an address).
    //   c) Print &grid[0] (address of the first element).
    //   d) Verify they are the same address.
    //
    //   Hint: cout << "grid = " << grid << endl;
    //         cout << "&grid[0] = " << &grid[0] << endl;
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: Traverse the array using pointer arithmetic.
    //
    //   Use a for loop from i = 0 to 4.  Inside the loop, print:
    //     "*(grid + i) = <value>"
    //   using the expression *(grid + i) to access each element.
    //
    //   Hint: cout << "*(grid + " << i << ") = " << *(grid + i) << endl;
    //
    //   This works because:
    //     grid + 0  points to grid[0]
    //     grid + 1  points to grid[1]  (automatically advances by sizeof(int))
    //     grid + 2  points to grid[2]  ... etc.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 6: Write and call a modifyViaPointer function.
    //
    //   a) Above main(), define:
    //        void modifyViaPointer(int* target, int newValue) {
    //            *target = newValue;
    //        }
    //
    //   b) Call it to change grid[2] to 999:
    //        modifyViaPointer(&grid[2], 999);
    //
    //   c) Print grid[2] to confirm it is now 999.
    //
    //   Hint: &grid[2] gives the address of grid[2].
    //         The function receives that address and writes to it.
    // ---------------------------------------------------------------


    return 0;
}
