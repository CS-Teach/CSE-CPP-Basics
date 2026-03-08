// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex02 -- Planet Data (Tests)
// Self-contained test file -- compile and run independently:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <cassert>
#include <cmath>
#include <iostream>
#include <string>
using namespace std;

// Helper: compare doubles within a tolerance
bool approxEqual(double a, double b, double epsilon = 0.001) {
    return fabs(a - b) < epsilon;
}

// --- Test 1: const variables cannot be reassigned ---
// (Compile-time guarantee -- we just verify the values are correct.)
void testConstValues() {
    const double EARTH_GRAVITY   = 9.81;
    const double EARTH_RADIUS_KM = 6371.0;
    const double AU_TO_KM        = 149597870.7;

    assert(approxEqual(EARTH_GRAVITY, 9.81));
    assert(approxEqual(EARTH_RADIUS_KM, 6371.0));
    assert(AU_TO_KM > 149000000.0);
}

// --- Test 2: static_cast truncates toward zero ---
void testStaticCast() {
    double positive = 3.99;
    int truncatedPos = static_cast<int>(positive);
    assert(truncatedPos == 3);

    double negative = -2.7;
    int truncatedNeg = static_cast<int>(negative);
    assert(truncatedNeg == -2);  // truncates toward zero, not floor

    // Casting int to double preserves value
    int whole = 42;
    double asDouble = static_cast<double>(whole);
    assert(approxEqual(asDouble, 42.0));
}

// --- Test 3: Integer division vs double division ---
void testDivision() {
    int a = 7;
    int b = 3;

    int intResult = a / b;
    assert(intResult == 2);  // truncated

    double dblResult = static_cast<double>(a) / b;
    assert(approxEqual(dblResult, 2.3333, 0.01));

    // Modulo also works with integers
    int remainder = a % b;
    assert(remainder == 1);
}

// --- Test 4: String length and substr ---
void testStringOps() {
    string planet = "Kepler-442b";

    assert(planet.length() == 11);
    assert(planet.substr(0, 6) == "Kepler");
    assert(planet.substr(7) == "442b");

    // Empty substring
    assert(planet.substr(0, 0) == "");
}

// --- Test 5: String find ---
void testStringFind() {
    string planet = "Kepler-442b";

    size_t dashPos = planet.find('-');
    assert(dashPos == 6);

    size_t notFound = planet.find('!');
    assert(notFound == string::npos);

    // find with a substring
    size_t numPos = planet.find("442");
    assert(numPos == 7);
}

// --- Test 6: AU to KM conversion ---
void testAUConversion() {
    const double AU_TO_KM = 149597870.7;
    double marsDistAU = 1.524;
    double marsDistKM = marsDistAU * AU_TO_KM;

    // Mars is roughly 228 million km from the Sun
    assert(marsDistKM > 227000000.0 && marsDistKM < 229000000.0);

    int rounded = static_cast<int>(marsDistKM);
    // The integer version should be close but lose decimal precision
    assert(abs(rounded - static_cast<int>(marsDistKM)) == 0);
}

// --- Test 7: Surface gravity calculation ---
void testSurfaceGravity() {
    const double EARTH_GRAVITY = 9.81;
    const double MARS_GRAVITY_RATIO = 0.378;
    double marsGravity = EARTH_GRAVITY * MARS_GRAVITY_RATIO;

    // Mars gravity should be approximately 3.71 m/s^2
    assert(approxEqual(marsGravity, 3.70818, 0.01));
}

// --- Test 8: pow and surface area ---
void testSurfaceArea() {
    const double PI = 3.14159265359;
    const double EARTH_RADIUS_KM = 6371.0;

    double surfaceArea = 4.0 * PI * pow(EARTH_RADIUS_KM, 2);

    // Earth's surface area is approximately 510 million km^2
    assert(surfaceArea > 509000000.0 && surfaceArea < 511000000.0);
}

// --- main: run all tests ---
int main() {
    testConstValues();
    testStaticCast();
    testDivision();
    testStringOps();
    testStringFind();
    testAUConversion();
    testSurfaceGravity();
    testSurfaceArea();

    cout << "All Ex02 tests passed!" << endl;
    return 0;
}
