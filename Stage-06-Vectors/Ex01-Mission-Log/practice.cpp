// CSE-CPP-Basics | Stage 06 – Vectors | Ex01 — Mission Log
// Java->C++: vector<T> ~ ArrayList<T>. push_back() ~ add(). No autoboxing needed.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    // ---------------------------------------------------------------
    // TODO 1: Create a vector<string> called 'missionLog'.
    //
    //   Hint: vector<string> missionLog;
    //         This is like ArrayList<String> in Java — starts empty.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 2: Add 4-5 entries to the mission log using push_back().
    //         Example entries:
    //           "Day 1: Launched from Earth orbit"
    //           "Day 3: Passed the Moon"
    //           "Day 15: Entered asteroid belt"
    //           "Day 42: Arrived at Mars orbit"
    //
    //   Hint: missionLog.push_back("Day 1: Launched from Earth orbit");
    //         push_back() is the C++ equivalent of ArrayList.add().
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Print the total number of entries, then iterate with
    //         a range-based for loop to print each entry.
    //
    //   Expected output format:
    //     === Mission Log ===
    //     Total entries: 4
    //       Day 1: Launched from Earth orbit
    //       Day 3: Passed the Moon
    //       ... etc.
    //
    //   Hint: cout << "Total entries: " << missionLog.size() << endl;
    //         for (const auto& entry : missionLog) {
    //             cout << "  " << entry << endl;
    //         }
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Access elements with at() and [].
    //         Print the first entry using at(0).
    //         Print the last entry using at(missionLog.size() - 1).
    //         Print the second entry using missionLog[1].
    //
    //   Hint: at() does bounds checking (throws exception if out of range).
    //         [] is faster but has no bounds checking (like C arrays).
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: Create a vector<int> called 'sensorReadings' using an
    //         initialiser list with 5-7 values.
    //         Then compute and print the sum of all readings.
    //
    //   Hint: vector<int> sensorReadings = {42, 87, 15, 93, 61};
    //         In C++, vector<int> works directly — no autoboxing
    //         like Java's ArrayList<Integer>.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 6: Create an empty vector<string> called 'alerts'.
    //         Use empty() to check if it has any elements.
    //         Print "Alerts empty? Yes" or "Alerts empty? No".
    //
    //   Hint: cout << "Alerts empty? " << (alerts.empty() ? "Yes" : "No") << endl;
    // ---------------------------------------------------------------


    return 0;
}
