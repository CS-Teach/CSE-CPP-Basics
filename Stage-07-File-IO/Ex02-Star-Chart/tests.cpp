// CSE-CPP-Basics | Stage 07 -- File IO | Ex02 -- Star Chart -- Tests
// Self-contained tests for CSV parsing and star chart operations.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

// ---- Star struct and functions (self-contained for testing) -------------

struct Star {
    string name;
    string type;
    double distance;
    double magnitude;
};

void writeStarChart(const string& filename, const vector<Star>& stars) {
    ofstream out(filename);
    out << "name,type,distance,magnitude" << endl;
    for (const auto& star : stars) {
        out << star.name << "," << star.type << ","
            << star.distance << "," << star.magnitude << endl;
    }
}

vector<Star> readStarChart(const string& filename) {
    vector<Star> stars;
    ifstream in(filename);
    if (!in.is_open()) return stars;

    string line;
    getline(in, line);  // skip header

    while (getline(in, line)) {
        stringstream ss(line);
        Star star;
        string temp;

        getline(ss, star.name, ',');
        getline(ss, star.type, ',');
        getline(ss, temp, ',');
        star.distance = stod(temp);
        getline(ss, temp, ',');
        star.magnitude = stod(temp);

        stars.push_back(star);
    }

    return stars;
}

Star findClosest(const vector<Star>& stars) {
    Star closest = stars[0];
    for (const auto& star : stars) {
        if (star.distance < closest.distance) {
            closest = star;
        }
    }
    return closest;
}

Star findBrightest(const vector<Star>& stars) {
    Star brightest = stars[0];
    for (const auto& star : stars) {
        if (star.magnitude < brightest.magnitude) {
            brightest = star;
        }
    }
    return brightest;
}

int countByType(const vector<Star>& stars, const string& type) {
    int count = 0;
    for (const auto& star : stars) {
        if (star.type == type) count++;
    }
    return count;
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
    cout << "=== Ex02 Star Chart -- Tests ===" << endl;

    const string tmpFile = "test_star_chart_tmp.csv";

    // Sample data used across tests
    vector<Star> sampleStars = {
        {"Proxima Centauri", "Red Dwarf", 4.24, 11.13},
        {"Sirius", "Main Sequence", 8.61, -1.46},
        {"Alpha Centauri A", "Main Sequence", 4.37, 0.01},
        {"Betelgeuse", "Red Giant", 700.0, 0.42},
        {"Vega", "Main Sequence", 25.04, 0.03},
        {"Barnard's Star", "Red Dwarf", 5.96, 9.51}
    };

    // Test 1: Write and read back produces correct count
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        check(loaded.size() == 6, "Write and read back produces correct count (6 stars)");
        remove(tmpFile.c_str());
    }

    // Test 2: Parsed names match
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        check(loaded[0].name == "Proxima Centauri" &&
              loaded[1].name == "Sirius" &&
              loaded[5].name == "Barnard's Star",
              "Parsed names match original data");
        remove(tmpFile.c_str());
    }

    // Test 3: Parsed doubles are correct (within tolerance)
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        bool distOk = fabs(loaded[0].distance - 4.24) < 0.01;
        bool magOk = fabs(loaded[1].magnitude - (-1.46)) < 0.01;
        check(distOk && magOk,
              "Parsed doubles are correct (distance and magnitude within tolerance)");
        remove(tmpFile.c_str());
    }

    // Test 4: findClosest returns correct star
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        Star closest = findClosest(loaded);
        check(closest.name == "Proxima Centauri" && fabs(closest.distance - 4.24) < 0.01,
              "findClosest returns Proxima Centauri (4.24 ly)");
        remove(tmpFile.c_str());
    }

    // Test 5: findBrightest returns correct star
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        Star brightest = findBrightest(loaded);
        check(brightest.name == "Sirius" && fabs(brightest.magnitude - (-1.46)) < 0.01,
              "findBrightest returns Sirius (magnitude -1.46)");
        remove(tmpFile.c_str());
    }

    // Test 6: countByType returns correct count
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        check(countByType(loaded, "Red Dwarf") == 2 &&
              countByType(loaded, "Main Sequence") == 3 &&
              countByType(loaded, "Red Giant") == 1,
              "countByType returns correct counts (2 Red Dwarf, 3 Main Sequence, 1 Red Giant)");
        remove(tmpFile.c_str());
    }

    // Test 7: Empty file (header only) returns empty vector
    {
        // Write a file with only the header
        ofstream out(tmpFile);
        out << "name,type,distance,magnitude" << endl;
        out.close();
        vector<Star> loaded = readStarChart(tmpFile);
        check(loaded.empty(), "File with only header returns empty vector");
        remove(tmpFile.c_str());
    }

    // Test 8: Header is skipped properly (first data row is not the header)
    {
        writeStarChart(tmpFile, sampleStars);
        vector<Star> loaded = readStarChart(tmpFile);
        // If header were not skipped, first entry name would be "name"
        check(loaded[0].name != "name" && loaded[0].name == "Proxima Centauri",
              "Header is skipped properly (first entry is data, not header)");
        remove(tmpFile.c_str());
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
