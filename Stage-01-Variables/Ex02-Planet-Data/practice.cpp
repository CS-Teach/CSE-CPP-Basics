// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex02 -- Planet Data
// Java->C++: 'const' replaces 'final', static_cast<>() replaces (type) cast
// Use constants, type conversions, and string operations for planet data.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    // ---------------------------------------------------------------
    // TODO 1: Declare three const double constants:
    //   - EARTH_GRAVITY   = 9.81       (m/s^2)
    //   - EARTH_RADIUS_KM = 6371.0     (km)
    //   - AU_TO_KM        = 149597870.7 (1 AU in km)
    //
    //   Hint: In C++ we write 'const' instead of Java's 'final'.
    //         Example:  const int MAX_CREW = 50;
    // ---------------------------------------------------------------


    cout << "=== Planet Data Centre ===" << endl;

    // ---------------------------------------------------------------
    // TODO 2: Print EARTH_GRAVITY and EARTH_RADIUS_KM using cout.
    //
    //   Expected output:
    //     Earth gravity:  9.81 m/s^2
    //     Earth radius:   6371 km
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Type conversion with static_cast
    //
    //   a) Declare a double 'marsDistAU' = 1.524
    //   b) Calculate 'marsDistKM' = marsDistAU * AU_TO_KM
    //   c) Convert marsDistKM to an int using static_cast<int>(...)
    //      and store in 'marsDistKMRounded'.
    //   d) Print all three values.
    //
    //   Hint: static_cast<int>(3.7) gives 3 (it truncates).
    //         In Java you would write (int) 3.7 -- same idea,
    //         but C++ prefers the explicit static_cast syntax.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Integer division vs floating-point division
    //
    //   a) Declare int crewTotal = 7 and int teamsNeeded = 3.
    //   b) Calculate crewTotal / teamsNeeded and store as an int
    //      'perTeamInt'. What value do you expect?
    //   c) Use static_cast<double>(crewTotal) / teamsNeeded to get
    //      a precise result; store as double 'perTeamDbl'.
    //   d) Print both results.
    //
    //   Hint: 7 / 3 gives 2 (integer division truncates).
    //         Cast one operand to double to get 2.333...
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: String operations
    //
    //   a) Declare string planet = "Kepler-442b";
    //   b) Print planet.length()         -- number of characters
    //   c) Print planet.substr(0, 6)     -- first 6 characters
    //   d) Use planet.find('-') to locate the dash character.
    //      - find() returns the index, or string::npos if not found.
    //      - Store the result in a variable of type size_t.
    //   e) If the dash was found, use substr to print:
    //      - The prefix (everything before the dash)
    //      - The suffix (everything after the dash)
    //
    //   Hint: planet.substr(start, length) extracts 'length' chars
    //         starting at 'start'.
    //         planet.substr(start) extracts from 'start' to end.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 6: Calculate Mars surface gravity
    //
    //   a) Declare const double MARS_GRAVITY_RATIO = 0.378
    //   b) Calculate marsGravity = EARTH_GRAVITY * MARS_GRAVITY_RATIO
    //   c) Print the result.
    //
    //   Hint: The answer should be about 3.71 m/s^2.
    // ---------------------------------------------------------------


    return 0;
}
