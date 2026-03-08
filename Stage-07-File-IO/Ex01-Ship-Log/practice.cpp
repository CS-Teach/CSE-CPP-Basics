// CSE-CPP-Basics | Stage 07 -- File IO | Ex01 -- Ship Log
// Java->C++: ofstream ~ FileWriter, ifstream ~ BufferedReader
// Files auto-close when the stream goes out of scope (RAII -- like try-with-resources)
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

// -----------------------------------------------------------------
// TODO 1: Write a function that writes a vector of strings to a file.
//
//   Signature:
//     void writeLog(const string& filename, const vector<string>& entries)
//
//   Steps:
//     a) Create an ofstream object, passing 'filename' to its constructor.
//     b) Check if the file opened: if (!outFile.is_open()) { print error; return; }
//     c) Loop through 'entries' with a range-for and write each one
//        followed by endl:  outFile << entry << endl;
//     d) Print how many entries were written.
//     e) No need to call close() -- RAII handles it when outFile goes out of scope.
//
//   Hint: In Java you'd use BufferedWriter + FileWriter.
//         In C++, ofstream does both in one object.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 2: Write a function that reads all lines from a file into a vector.
//
//   Signature:
//     vector<string> readLog(const string& filename)
//
//   Steps:
//     a) Create a vector<string> to hold the results.
//     b) Create an ifstream object, passing 'filename'.
//     c) Check if the file opened. If not, print error and return the empty vector.
//     d) Use a while loop with getline to read each line:
//          string line;
//          while (getline(inFile, line)) {
//              entries.push_back(line);
//          }
//     e) Return the vector.
//
//   Hint: In Java you'd use BufferedReader.readLine() in a loop.
//         In C++, getline(stream, string) does the same thing.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 3: Write a function that appends a single entry to an existing file.
//
//   Signature:
//     void appendLog(const string& filename, const string& entry)
//
//   Steps:
//     a) Create an ofstream with append mode:
//          ofstream outFile(filename, ios::app);
//     b) Check if open, then write the entry followed by endl.
//
//   Hint: In Java, append mode is: new FileWriter("file.txt", true)
//         In C++, it's the ios::app flag passed as the second argument.
// -----------------------------------------------------------------


int main() {
    string logFile = "ship_log.txt";

    // -----------------------------------------------------------------
    // TODO 4: Use your functions to create, read, and update a ship log.
    //
    //   a) Create a vector<string> with these four entries:
    //        "Stardate 2571.1 - Departed from Earth Station Alpha"
    //        "Stardate 2571.3 - Navigated through asteroid belt"
    //        "Stardate 2571.5 - Detected unknown signal from Sector 7"
    //        "Stardate 2571.8 - Arrived at Mars Colony Beta"
    //
    //   b) Call writeLog(logFile, entries) to write them to disk.
    //
    //   c) Call readLog(logFile) and print each entry with a "  " prefix.
    //
    //   d) Call appendLog to add:
    //        "Stardate 2572.1 - Resupply complete, departing Mars"
    //
    //   e) Read the file again and print total entries + each entry.
    // -----------------------------------------------------------------


    // -----------------------------------------------------------------
    // TODO 5: Clean up the file so we don't leave test data on disk.
    //
    //   Call: remove(logFile.c_str());
    //
    //   Hint: remove() is from <cstdio> (included via <iostream>).
    //         .c_str() converts a C++ string to a C-style char* that
    //         remove() expects.
    // -----------------------------------------------------------------


    return 0;
}
