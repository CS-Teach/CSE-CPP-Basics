// CSE-CPP-Basics | Stage 07 -- File IO | Ex01 -- Ship Log
// Java->C++: ofstream ~ FileWriter, ifstream ~ BufferedReader
// Files auto-close when the stream goes out of scope (RAII -- like try-with-resources)

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void writeLog(const string& filename, const vector<string>& entries) {
    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cerr << "Error: Could not open " << filename << " for writing!" << endl;
        return;
    }

    for (const auto& entry : entries) {
        outFile << entry << endl;
    }

    cout << "Wrote " << entries.size() << " entries to " << filename << endl;
    // File auto-closes when outFile goes out of scope (RAII)
}

vector<string> readLog(const string& filename) {
    vector<string> entries;
    ifstream inFile(filename);

    if (!inFile.is_open()) {
        cerr << "Error: Could not open " << filename << " for reading!" << endl;
        return entries;
    }

    string line;
    while (getline(inFile, line)) {
        entries.push_back(line);
    }

    return entries;
}

void appendLog(const string& filename, const string& entry) {
    ofstream outFile(filename, ios::app);  // append mode
    if (outFile.is_open()) {
        outFile << entry << endl;
    }
}

int main() {
    string logFile = "ship_log.txt";

    // Write initial log
    vector<string> logEntries = {
        "Stardate 2571.1 - Departed from Earth Station Alpha",
        "Stardate 2571.3 - Navigated through asteroid belt",
        "Stardate 2571.5 - Detected unknown signal from Sector 7",
        "Stardate 2571.8 - Arrived at Mars Colony Beta"
    };

    writeLog(logFile, logEntries);

    // Read it back
    cout << "\n=== Reading Ship Log ===" << endl;
    vector<string> readEntries = readLog(logFile);
    for (const auto& entry : readEntries) {
        cout << "  " << entry << endl;
    }

    // Append new entry
    appendLog(logFile, "Stardate 2572.1 - Resupply complete, departing Mars");

    // Read again to verify append
    cout << "\n=== Updated Log ===" << endl;
    readEntries = readLog(logFile);
    cout << "Total entries: " << readEntries.size() << endl;
    for (const auto& entry : readEntries) {
        cout << "  " << entry << endl;
    }

    // Cleanup test file
    remove(logFile.c_str());

    return 0;
}
