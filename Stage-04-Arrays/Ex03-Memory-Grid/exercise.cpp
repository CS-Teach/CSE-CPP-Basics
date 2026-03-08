// CSE-CPP-Basics | Stage 04 – Arrays | Ex03 — Memory Grid
// POINTERS: The address-of operator & gives a variable's memory address.
// The dereference operator * reads the value AT that address.
// Arrays decay to pointers — the array name IS the address of element [0].

#include <iostream>
using namespace std;

void printMemoryMap(int grid[], int size) {
    cout << "=== Memory Grid Map ===" << endl;
    for (int i = 0; i < size; i++) {
        cout << "  grid[" << i << "] at address " << &grid[i]
             << " = " << grid[i] << endl;
    }
}

void pointerTraversal(int* ptr, int size) {
    cout << "\n=== Pointer Traversal ===" << endl;
    for (int i = 0; i < size; i++) {
        cout << "  *(ptr + " << i << ") = " << *(ptr + i) << endl;
    }
}

void modifyViaPointer(int* target, int newValue) {
    *target = newValue;  // dereference and assign
}

int main() {
    int grid[5] = {10, 20, 30, 40, 50};
    int size = 5;

    // ---- Address-of operator: &variable gives the address ----
    int x = 42;
    int* ptr = &x;  // ptr holds address of x

    cout << "x = " << x << endl;
    cout << "Address of x: " << &x << endl;
    cout << "ptr = " << ptr << " (same address!)" << endl;
    cout << "*ptr = " << *ptr << " (dereferenced = 42)" << endl;

    // ---- Modify through pointer ----
    //
    //   Memory diagram:
    //
    //     ptr -----> [ x = 42 ]    (before)
    //     *ptr = 100
    //     ptr -----> [ x = 100 ]   (after — x itself changed!)
    //
    *ptr = 100;
    cout << "After *ptr = 100: x = " << x << endl;

    // ---- Array-pointer relationship ----
    //
    //   The array name 'grid' is the address of grid[0].
    //   These two expressions are identical:
    //     grid     ==  &grid[0]
    //     grid[i]  ==  *(grid + i)
    //
    cout << "\ngrid = " << grid << " (address of first element)" << endl;
    cout << "&grid[0] = " << &grid[0] << " (same!)" << endl;

    printMemoryMap(grid, size);
    pointerTraversal(grid, size);

    // ---- Modify specific element via pointer ----
    modifyViaPointer(&grid[2], 999);
    cout << "\nAfter modifyViaPointer(&grid[2], 999):" << endl;
    printMemoryMap(grid, size);

    return 0;
}
