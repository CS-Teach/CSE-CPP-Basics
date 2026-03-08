// CSE-CPP-Basics | Stage 07 -- File IO | Ex02 -- Star Chart
// Parsing structured CSV data using getline and stringstream

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct Star {
    string name;
    string type;
    double distance;   // light-years
    double magnitude;
};

// Write star data as CSV
void writeStarChart(const string& filename, const vector<Star>& stars) {
    ofstream out(filename);
    out << "name,type,distance,magnitude" << endl;  // header
    for (const auto& star : stars) {
        out << star.name << "," << star.type << ","
            << star.distance << "," << star.magnitude << endl;
    }
}

// Parse CSV into vector of Star structs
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

// Find closest star
Star findClosest(const vector<Star>& stars) {
    Star closest = stars[0];
    for (const auto& star : stars) {
        if (star.distance < closest.distance) {
            closest = star;
        }
    }
    return closest;
}

// Find brightest star (lowest magnitude = brightest)
Star findBrightest(const vector<Star>& stars) {
    Star brightest = stars[0];
    for (const auto& star : stars) {
        if (star.magnitude < brightest.magnitude) {
            brightest = star;
        }
    }
    return brightest;
}

// Count stars of a given type
int countByType(const vector<Star>& stars, const string& type) {
    int count = 0;
    for (const auto& star : stars) {
        if (star.type == type) count++;
    }
    return count;
}

int main() {
    string chartFile = "star_chart.csv";

    // Create sample star data
    vector<Star> stars = {
        {"Proxima Centauri", "Red Dwarf", 4.24, 11.13},
        {"Sirius", "Main Sequence", 8.61, -1.46},
        {"Alpha Centauri A", "Main Sequence", 4.37, 0.01},
        {"Betelgeuse", "Red Giant", 700.0, 0.42},
        {"Vega", "Main Sequence", 25.04, 0.03},
        {"Barnard's Star", "Red Dwarf", 5.96, 9.51}
    };

    // Write to CSV
    writeStarChart(chartFile, stars);
    cout << "Star chart written to " << chartFile << endl;

    // Read back and display
    vector<Star> loaded = readStarChart(chartFile);
    cout << "\n=== Star Chart (" << loaded.size() << " stars) ===" << endl;
    for (const auto& star : loaded) {
        cout << "  " << star.name << " | " << star.type
             << " | " << star.distance << " ly | mag " << star.magnitude << endl;
    }

    // Analysis
    Star closest = findClosest(loaded);
    cout << "\nClosest star: " << closest.name
         << " (" << closest.distance << " ly)" << endl;

    Star brightest = findBrightest(loaded);
    cout << "Brightest star: " << brightest.name
         << " (mag " << brightest.magnitude << ")" << endl;

    cout << "Red Dwarfs: " << countByType(loaded, "Red Dwarf") << endl;
    cout << "Main Sequence: " << countByType(loaded, "Main Sequence") << endl;

    remove(chartFile.c_str());
    return 0;
}
