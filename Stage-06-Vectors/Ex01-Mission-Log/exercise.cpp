// CSE-CPP-Basics | Stage 06 – Vectors | Ex01 — Mission Log
// Java->C++: vector<T> ~ ArrayList<T>. push_back() ~ add(). No autoboxing needed.

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    // Create vector — like ArrayList<String> in Java
    vector<string> missionLog;

    // push_back ~ ArrayList.add()
    missionLog.push_back("Day 1: Launched from Earth orbit");
    missionLog.push_back("Day 3: Passed the Moon");
    missionLog.push_back("Day 15: Entered asteroid belt");
    missionLog.push_back("Day 42: Arrived at Mars orbit");
    missionLog.push_back("Day 43: Landing sequence initiated");

    // size() works the same as Java
    cout << "=== Mission Log ===" << endl;
    cout << "Total entries: " << missionLog.size() << endl;

    // Range-based for — like Java for-each
    for (const auto& entry : missionLog) {
        cout << "  " << entry << endl;
    }

    // at() ~ ArrayList.get() — with bounds checking
    cout << "\nFirst entry: " << missionLog.at(0) << endl;
    cout << "Last entry: " << missionLog.at(missionLog.size() - 1) << endl;

    // [] operator — fast but no bounds check (like C arrays)
    cout << "Third entry: " << missionLog[2] << endl;

    // Vector of numbers — no autoboxing needed (unlike Java ArrayList<Integer>)
    vector<int> sensorReadings = {42, 87, 15, 93, 61, 28, 74};

    int sum = 0;
    for (auto reading : sensorReadings) {
        sum += reading;
    }
    cout << "\nSensor average: " << (sum / static_cast<int>(sensorReadings.size())) << endl;

    // Check if empty
    vector<string> alerts;
    cout << "Alerts empty? " << (alerts.empty() ? "Yes" : "No") << endl;

    return 0;
}
