// CSE-CPP-Basics | Stage 07 -- File IO | Ex02 -- Star Chart
// Parsing structured CSV data using getline and stringstream
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

// -----------------------------------------------------------------
// TODO 1: Define a struct called Star with four fields:
//
//     string name;
//     string type;
//     double distance;    // in light-years
//     double magnitude;
//
//   Hint: In C++, a struct is like a Java class where all fields
//         are public by default:
//           struct Star {
//               string name;
//               ...
//           };
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 2: Write a function to save stars as CSV.
//
//   Signature:
//     void writeStarChart(const string& filename, const vector<Star>& stars)
//
//   Steps:
//     a) Open an ofstream with the given filename.
//     b) Write a header line: "name,type,distance,magnitude"
//     c) Loop through the stars and write each as a CSV row:
//          out << star.name << "," << star.type << ","
//              << star.distance << "," << star.magnitude << endl;
//
//   Hint: In Java you'd use PrintWriter with comma-separated values.
//         In C++, ofstream + << does the same thing.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 3: Write a function to read and parse the CSV file.
//
//   Signature:
//     vector<Star> readStarChart(const string& filename)
//
//   Steps:
//     a) Create a vector<Star> for results.
//     b) Open an ifstream. If it fails to open, return the empty vector.
//     c) Read and discard the header line:  getline(in, line);
//     d) Loop with getline to read each remaining line.
//     e) For each line, create a stringstream and parse fields:
//          stringstream ss(line);
//          Star star;
//          string temp;
//          getline(ss, star.name, ',');      // read up to first comma
//          getline(ss, star.type, ',');      // read up to second comma
//          getline(ss, temp, ',');           // read distance as string
//          star.distance = stod(temp);       // convert to double
//          getline(ss, temp, ',');           // read magnitude as string
//          star.magnitude = stod(temp);      // convert to double
//     f) Push each parsed Star into the vector.
//     g) Return the vector.
//
//   Hint: In Java you'd use line.split(",") to get a String[].
//         In C++, getline(stringstream, field, ',') extracts one
//         field at a time up to the comma delimiter.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 4: Write a function to find the closest star.
//
//   Signature:
//     Star findClosest(const vector<Star>& stars)
//
//   Steps:
//     a) Start with the first star as the closest.
//     b) Loop through all stars; if one has a smaller distance,
//        update your closest variable.
//     c) Return the closest star.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 5: Write a function to count stars of a given type.
//
//   Signature:
//     int countByType(const vector<Star>& stars, const string& type)
//
//   Steps:
//     a) Initialise a counter to 0.
//     b) Loop through stars; if star.type == type, increment counter.
//     c) Return the counter.
// -----------------------------------------------------------------


int main() {
    string chartFile = "star_chart.csv";

    // -----------------------------------------------------------------
    // TODO 6: Use your functions to write, read, and analyse star data.
    //
    //   a) Create a vector<Star> with these six stars:
    //        {"Proxima Centauri", "Red Dwarf",      4.24,  11.13}
    //        {"Sirius",          "Main Sequence",   8.61,  -1.46}
    //        {"Alpha Centauri A","Main Sequence",    4.37,   0.01}
    //        {"Betelgeuse",      "Red Giant",      700.0,   0.42}
    //        {"Vega",            "Main Sequence",   25.04,   0.03}
    //        {"Barnard's Star",  "Red Dwarf",       5.96,   9.51}
    //
    //   b) Call writeStarChart(chartFile, stars) to save to CSV.
    //
    //   c) Call readStarChart(chartFile) to load them back.
    //      Print each star's name, type, distance, and magnitude.
    //
    //   d) Call findClosest and print which star is nearest.
    //
    //   e) Call countByType for "Red Dwarf" and "Main Sequence"
    //      and print the counts.
    //
    //   f) Clean up with: remove(chartFile.c_str());
    // -----------------------------------------------------------------


    return 0;
}
