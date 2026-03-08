// CSE-CPP-Basics | Stage 04 – Arrays | Ex02 — Sensor Data
// Java->C++: Arrays decay to pointers when passed to functions.
// Unlike Java, there's no .length — you MUST pass the size!

#include <iostream>
using namespace std;

// Calculates the average of an array of sensor readings.
// The array parameter 'readings[]' is actually a pointer — the array
// decays when passed. That is why we need the separate 'size' parameter.
double average(double readings[], int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += readings[i];
    }
    return sum / size;
}

// Counts how many readings exceed a given threshold.
int countAbove(double readings[], int size, double threshold) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (readings[i] > threshold) {
            count++;
        }
    }
    return count;
}

// Normalises readings by dividing each by the maximum value.
// This MODIFIES the original array — arrays are passed by pointer,
// so changes inside the function affect the caller's data.
void normalize(double readings[], int size) {
    // Find the maximum value
    double maxVal = readings[0];
    for (int i = 1; i < size; i++) {
        if (readings[i] > maxVal) {
            maxVal = readings[i];
        }
    }

    // Divide each element by the max
    if (maxVal != 0.0) {
        for (int i = 0; i < size; i++) {
            readings[i] /= maxVal;
        }
    }
}

int main() {
    double temperatures[] = {18.5, 22.1, 19.8, 25.3, 21.0, 23.7, 20.4, 24.9};
    int size = sizeof(temperatures) / sizeof(temperatures[0]);

    cout << "=== Sensor Data Analysis ===" << endl;
    cout << "Number of readings: " << size << endl;

    // Display raw readings
    cout << "\nRaw readings:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "  Sensor " << i << ": " << temperatures[i] << " C" << endl;
    }

    // Calculate and display average
    double avg = average(temperatures, size);
    cout << "\nAverage temperature: " << avg << " C" << endl;

    // Count readings above threshold
    double threshold = 22.0;
    int above = countAbove(temperatures, size, threshold);
    cout << "Readings above " << threshold << " C: " << above << endl;

    // Normalise — this modifies the original array!
    cout << "\nNormalising readings (dividing by max)..." << endl;
    normalize(temperatures, size);

    cout << "Normalised readings:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "  Sensor " << i << ": " << temperatures[i] << endl;
    }

    // Prove the original was modified — the max should now be 1.0
    double maxAfter = temperatures[0];
    for (int i = 1; i < size; i++) {
        if (temperatures[i] > maxAfter) maxAfter = temperatures[i];
    }
    cout << "\nMax after normalisation: " << maxAfter << " (should be 1.0)" << endl;

    return 0;
}
