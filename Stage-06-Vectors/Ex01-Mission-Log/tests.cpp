// CSE-CPP-Basics | Stage 06 – Vectors | Ex01 — Mission Log (Tests)
// Self-contained test file — defines its own data, does not include exercise.cpp.
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    // 1. push_back increases size
    vector<string> log;
    assert(log.size() == 0);
    log.push_back("Day 1: Launch");
    assert(log.size() == 1);
    log.push_back("Day 2: Orbit");
    assert(log.size() == 2);
    cout << "Test 1 passed: push_back increases size" << endl;

    // 2. at() returns correct element
    log.push_back("Day 3: Moon flyby");
    assert(log.at(0) == "Day 1: Launch");
    assert(log.at(1) == "Day 2: Orbit");
    assert(log.at(2) == "Day 3: Moon flyby");
    cout << "Test 2 passed: at() returns correct element" << endl;

    // 3. [] returns correct element
    assert(log[0] == "Day 1: Launch");
    assert(log[1] == "Day 2: Orbit");
    assert(log[2] == "Day 3: Moon flyby");
    cout << "Test 3 passed: [] returns correct element" << endl;

    // 4. empty() on new vector
    vector<string> alerts;
    assert(alerts.empty() == true);
    cout << "Test 4 passed: empty() on new vector returns true" << endl;

    // 5. !empty() after push_back
    alerts.push_back("Low fuel warning");
    assert(alerts.empty() == false);
    cout << "Test 5 passed: !empty() after push_back" << endl;

    // 6. size() is correct after multiple push_backs
    vector<string> entries;
    entries.push_back("Entry A");
    entries.push_back("Entry B");
    entries.push_back("Entry C");
    entries.push_back("Entry D");
    entries.push_back("Entry E");
    assert(entries.size() == 5);
    cout << "Test 6 passed: size() is 5 after five push_backs" << endl;

    // 7. Initialiser list creates correct size
    vector<int> readings = {42, 87, 15, 93, 61, 28, 74};
    assert(readings.size() == 7);
    assert(readings[0] == 42);
    assert(readings[6] == 74);
    cout << "Test 7 passed: initialiser list creates correct size" << endl;

    // 8. Sum of vector elements
    vector<int> sensor = {10, 20, 30, 40, 50};
    int sum = 0;
    for (auto val : sensor) {
        sum += val;
    }
    assert(sum == 150);
    cout << "Test 8 passed: sum of vector elements is 150" << endl;

    cout << "\nAll Ex01 tests passed!" << endl;
    return 0;
}
