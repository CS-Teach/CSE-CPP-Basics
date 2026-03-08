// CSE-CPP-Basics | Stage 03 – Loops | Ex02 — Star Map
// Java->C++: Nested loops work the same. Range-for with auto iterates arrays.
// Build and display a star map grid using nested loops.

#include <iostream>
#include <string>
using namespace std;

// Count the number of stars ('*') in a single row string.
int countStarsInRow(const string& row) {
    int count = 0;
    for (auto ch : row) {
        if (ch == '*') {
            count++;
        }
    }
    return count;
}

// Fill a grid with a default character.
void fillGrid(string grid[], int rows, int cols, char fillChar) {
    for (int r = 0; r < rows; r++) {
        grid[r] = "";
        for (int c = 0; c < cols; c++) {
            grid[r] += fillChar;
        }
    }
}

// Place stars at specific positions in the grid.
void placeStars(string grid[], int rows, int cols) {
    // Diagonal stars
    for (int i = 0; i < rows && i < cols; i++) {
        grid[i][i] = '*';
    }
    // Some additional stars for visual interest
    if (rows > 1 && cols > 5) grid[1][5] = '*';
    if (rows > 0 && cols > 8) grid[0][8] = '*';
    if (rows > 3 && cols > 7) grid[3][7] = '*';
    if (rows > 4 && cols > 2) grid[4][2] = '*';
    if (rows > 2 && cols > 9) grid[2][9] = '*';
}

int main() {
    const int ROWS = 5;
    const int COLS = 10;
    string grid[ROWS];

    // Build the grid with empty space
    fillGrid(grid, ROWS, COLS, '.');

    // Place stars on the grid
    placeStars(grid, ROWS, COLS);

    // Display the star map with coordinates
    cout << "=== Star Map ===" << endl;
    cout << "   ";
    for (int c = 0; c < COLS; c++) {
        cout << c;
    }
    cout << endl;

    for (int r = 0; r < ROWS; r++) {
        cout << r << "| ";
        for (int c = 0; c < COLS; c++) {
            cout << grid[r][c];
        }
        cout << " |" << endl;
    }

    // Use range-based for with auto to report star counts per row
    cout << "\n=== Star Density Report ===" << endl;
    int rowNum = 0;
    for (auto row : grid) {
        int stars = countStarsInRow(row);
        cout << "Row " << rowNum << ": " << stars << " star(s)" << endl;
        rowNum++;
    }

    // Total star count across all rows
    int totalStars = 0;
    for (auto row : grid) {
        totalStars += countStarsInRow(row);
    }
    cout << "\nTotal stars mapped: " << totalStars << endl;

    // Display all star coordinates
    cout << "\nStar coordinates:" << endl;
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            if (grid[r][c] == '*') {
                cout << "  (" << r << ", " << c << ")" << endl;
            }
        }
    }

    return 0;
}
