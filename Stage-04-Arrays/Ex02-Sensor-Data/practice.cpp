// CSE-CPP-Basics | Stage 04 – Arrays | Ex02 — Sensor Data
// Java->C++: Arrays decay to pointers when passed to functions.
// Unlike Java, there's no .length — you MUST pass the size!
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
using namespace std;

// ---------------------------------------------------------------
// TODO 1: Write the 'average' function.
//   Signature: double average(double readings[], int size)
//   - Sum all elements in the array.
//   - Return sum / size.
//
//   Hint: Arrays decay to pointers when passed to functions, so
//         there is no .length — use the 'size' parameter!
//         double sum = 0.0;
//         for (int i = 0; i < size; i++) { sum += readings[i]; }
//         return sum / size;
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 2: Write the 'countAbove' function.
//   Signature: int countAbove(double readings[], int size, double threshold)
//   - Count how many readings are strictly greater than 'threshold'.
//   - Return the count.
//
//   Hint: int count = 0;
//         if (readings[i] > threshold) count++;
// ---------------------------------------------------------------


// ---------------------------------------------------------------
// TODO 3: Write the 'normalize' function.
//   Signature: void normalize(double readings[], int size)
//   - Find the maximum value in the array.
//   - Divide every element by the max (so the largest becomes 1.0).
//   - This modifies the original array! Arrays are passed by
//     pointer in C++, so changes here affect the caller's data.
//
//   Hint: First find maxVal with a loop, then loop again to
//         divide:  readings[i] /= maxVal;
//         Guard against maxVal == 0.0 to avoid division by zero.
// ---------------------------------------------------------------


int main() {
    double temperatures[] = {18.5, 22.1, 19.8, 25.3, 21.0, 23.7, 20.4, 24.9};
    int size = sizeof(temperatures) / sizeof(temperatures[0]);

    cout << "=== Sensor Data Analysis ===" << endl;
    cout << "Number of readings: " << size << endl;

    // ---------------------------------------------------------------
    // TODO 4: Call your functions and display results.
    //
    //   a) Print all raw readings in a loop:
    //        "  Sensor 0: 18.5 C"  etc.
    //
    //   b) Call average() and print the result:
    //        "Average temperature: <avg> C"
    //
    //   c) Call countAbove() with threshold 22.0 and print:
    //        "Readings above 22 C: <count>"
    //
    //   d) Call normalize() on temperatures.
    //      Then print the normalised readings (should range 0.0 to 1.0).
    //      Note: the original array is modified!
    // ---------------------------------------------------------------


    return 0;
}
