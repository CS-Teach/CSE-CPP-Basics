// CSE-CPP-Basics | Stage 07 -- File IO | Ex01 -- Ship Log -- Tests
// Self-contained tests for file IO operations.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

// ---- File IO functions (self-contained for testing) ---------------------

void writeLog(const string& filename, const vector<string>& entries) {
    ofstream outFile(filename);
    if (!outFile.is_open()) return;
    for (const auto& entry : entries) {
        outFile << entry << endl;
    }
}

vector<string> readLog(const string& filename) {
    vector<string> entries;
    ifstream inFile(filename);
    if (!inFile.is_open()) return entries;
    string line;
    while (getline(inFile, line)) {
        entries.push_back(line);
    }
    return entries;
}

void appendLog(const string& filename, const string& entry) {
    ofstream outFile(filename, ios::app);
    if (outFile.is_open()) {
        outFile << entry << endl;
    }
}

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
    cout << "=== Ex01 Ship Log -- Tests ===" << endl;

    const string tmpFile = "test_ship_log_tmp.txt";

    // Test 1: Write and read back produces same content
    {
        vector<string> entries = {"Alpha", "Bravo", "Charlie"};
        writeLog(tmpFile, entries);
        vector<string> result = readLog(tmpFile);
        bool match = (result.size() == entries.size());
        for (size_t i = 0; match && i < entries.size(); i++) {
            if (result[i] != entries[i]) match = false;
        }
        check(match, "Write and read back produces same content");
        remove(tmpFile.c_str());
    }

    // Test 2: File has correct number of lines
    {
        vector<string> entries = {"Line 1", "Line 2", "Line 3", "Line 4", "Line 5"};
        writeLog(tmpFile, entries);
        vector<string> result = readLog(tmpFile);
        check(result.size() == 5, "File has correct number of lines (5)");
        remove(tmpFile.c_str());
    }

    // Test 3: Append adds to existing file
    {
        vector<string> entries = {"First", "Second"};
        writeLog(tmpFile, entries);
        appendLog(tmpFile, "Third");
        vector<string> result = readLog(tmpFile);
        check(result.size() == 3 && result[2] == "Third",
              "Append adds to existing file");
        remove(tmpFile.c_str());
    }

    // Test 4: Reading nonexistent file returns empty vector
    {
        vector<string> result = readLog("this_file_does_not_exist_xyz.txt");
        check(result.empty(), "Reading nonexistent file returns empty vector");
    }

    // Test 5: Empty vector writes empty file
    {
        vector<string> empty;
        writeLog(tmpFile, empty);
        vector<string> result = readLog(tmpFile);
        check(result.empty(), "Empty vector writes empty file (0 lines)");
        remove(tmpFile.c_str());
    }

    // Test 6: Lines match exactly
    {
        vector<string> entries = {
            "Stardate 2571.1 - Departed from Earth Station Alpha",
            "Stardate 2571.3 - Navigated through asteroid belt"
        };
        writeLog(tmpFile, entries);
        vector<string> result = readLog(tmpFile);
        check(result[0] == "Stardate 2571.1 - Departed from Earth Station Alpha" &&
              result[1] == "Stardate 2571.3 - Navigated through asteroid belt",
              "Lines match exactly (character-for-character)");
        remove(tmpFile.c_str());
    }

    // Test 7: Multiple appends accumulate
    {
        vector<string> entries = {"Entry 1"};
        writeLog(tmpFile, entries);
        appendLog(tmpFile, "Entry 2");
        appendLog(tmpFile, "Entry 3");
        appendLog(tmpFile, "Entry 4");
        vector<string> result = readLog(tmpFile);
        check(result.size() == 4 && result[3] == "Entry 4",
              "Multiple appends accumulate (1 + 3 appends = 4 lines)");
        remove(tmpFile.c_str());
    }

    // Test 8: File cleanup works
    {
        vector<string> entries = {"Temporary data"};
        writeLog(tmpFile, entries);
        remove(tmpFile.c_str());
        ifstream check_file(tmpFile);
        check(!check_file.is_open(), "File cleanup with remove() works");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
