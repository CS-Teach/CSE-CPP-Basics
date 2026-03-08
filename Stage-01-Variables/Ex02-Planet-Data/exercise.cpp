// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex02 -- Planet Data
// Java->C++: 'const' replaces 'final', static_cast<>() replaces (type) cast
// Use constants, type conversions, and string operations for planet data.

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    // --- Constants (like Java's 'final') ---
    const double EARTH_GRAVITY   = 9.81;          // m/s^2
    const double EARTH_RADIUS_KM = 6371.0;        // km
    const double AU_TO_KM        = 149597870.7;    // 1 AU in km
    const double PI              = 3.14159265359;

    cout << "=== Planet Data Centre ===" << endl;
    cout << "Earth gravity:  " << EARTH_GRAVITY << " m/s^2" << endl;
    cout << "Earth radius:   " << EARTH_RADIUS_KM << " km" << endl;

    // --- static_cast: converting between types ---
    // Mars is approximately 1.524 AU from the Sun
    double marsDistAU = 1.524;
    double marsDistKM = marsDistAU * AU_TO_KM;

    // Convert to an integer (truncates decimal part)
    int marsDistKMRounded = static_cast<int>(marsDistKM);
    cout << "\nMars distance: " << marsDistAU << " AU" << endl;
    cout << "Mars distance: " << marsDistKM << " km (precise)" << endl;
    cout << "Mars distance: " << marsDistKMRounded << " km (rounded)" << endl;

    // Integer division vs double division
    int crewTotal = 7;
    int teamsNeeded = 3;
    int perTeamInt = crewTotal / teamsNeeded;   // integer division -> 2
    double perTeamDbl = static_cast<double>(crewTotal) / teamsNeeded;  // -> 2.333...

    cout << "\nCrew per team (int):    " << perTeamInt << endl;
    cout << "Crew per team (double): " << perTeamDbl << endl;

    // --- String operations ---
    string planet = "Kepler-442b";

    cout << "\n=== String Operations ===" << endl;
    cout << "Planet name:   " << planet << endl;
    cout << "Name length:   " << planet.length() << endl;
    cout << "First 6 chars: " << planet.substr(0, 6) << endl;

    // find() returns the position of the first occurrence, or string::npos
    size_t dashPos = planet.find('-');
    if (dashPos != string::npos) {
        cout << "Dash found at index: " << dashPos << endl;
        string prefix = planet.substr(0, dashPos);
        string suffix = planet.substr(dashPos + 1);
        cout << "Prefix: " << prefix << endl;
        cout << "Suffix: " << suffix << endl;
    }

    // --- Calculate surface gravity ---
    // g = G * M / R^2  -- here we use a ratio relative to Earth
    const double MARS_GRAVITY_RATIO = 0.378;
    double marsGravity = EARTH_GRAVITY * MARS_GRAVITY_RATIO;
    cout << "\n=== Surface Gravity ===" << endl;
    cout << "Mars gravity: " << marsGravity << " m/s^2" << endl;

    // Surface area of a planet: 4 * pi * r^2
    double earthSurfaceArea = 4.0 * PI * pow(EARTH_RADIUS_KM, 2);
    cout << "Earth surface area: " << earthSurfaceArea << " km^2" << endl;

    return 0;
}
