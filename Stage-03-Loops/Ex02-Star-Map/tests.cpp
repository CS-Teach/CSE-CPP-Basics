// CSE-CPP-Basics | Stage 03 – Loops | Ex02 — Star Map — Tests
// Self-contained tests for nested loops and grid operations.
//
// Compile & run:
//     g++ -std=c++17 -Wall -Wextra tests.cpp -o tests && ./tests

#include <iostream>
#include <string>
using namespace std;

// ---- helper functions used by the tests --------------------------------

// Fill a grid with a given character.
void fillGrid(string grid[], int rows, int cols, char fillChar) {
    for (int r = 0; r < rows; r++) {
        grid[r] = "";
        for (int c = 0; c < cols; c++) {
            grid[r] += fillChar;
        }
    }
}

// Count stars in a single row.
int countStarsInRow(const string& row) {
    int count = 0;
    for (auto ch : row) {
        if (ch == '*') {
            count++;
        }
    }
    return count;
}

// Count total stars across all rows.
int countTotalStars(string grid[], int rows) {
    int total = 0;
    for (int r = 0; r < rows; r++) {
        total += countStarsInRow(grid[r]);
    }
    return total;
}

// Place diagonal stars.
void placeDiagonalStars(string grid[], int rows, int cols) {
    for (int i = 0; i < rows && i < cols; i++) {
        grid[i][i] = '*';
    }
}

// Find all star coordinates and store in parallel arrays; return count.
int findStarCoordinates(string grid[], int rows, int cols,
                        int outRows[], int outCols[], int maxOut) {
    int count = 0;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (grid[r][c] == '*' && count < maxOut) {
                outRows[count] = r;
                outCols[count] = c;
                count++;
            }
        }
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
    cout << "=== Ex02 Star Map — Tests ===" << endl;

    // Test 1: Grid dimensions after fill
    {
        const int ROWS = 5;
        const int COLS = 10;
        string grid[ROWS];
        fillGrid(grid, ROWS, COLS, '.');

        bool correctDimensions = true;
        for (int r = 0; r < ROWS; r++) {
            if ((int)grid[r].size() != COLS) {
                correctDimensions = false;
            }
        }
        check(correctDimensions, "Grid has correct dimensions (5 rows x 10 cols)");
    }

    // Test 2: Grid fill character
    {
        const int ROWS = 3;
        const int COLS = 4;
        string grid[ROWS];
        fillGrid(grid, ROWS, COLS, '.');

        bool allDots = true;
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                if (grid[r][c] != '.') allDots = false;
            }
        }
        check(allDots, "fillGrid fills all cells with '.'");
    }

    // Test 3: Diagonal star placement
    {
        const int ROWS = 5;
        const int COLS = 10;
        string grid[ROWS];
        fillGrid(grid, ROWS, COLS, '.');
        placeDiagonalStars(grid, ROWS, COLS);

        bool diagonalCorrect = true;
        for (int i = 0; i < ROWS; i++) {
            if (grid[i][i] != '*') diagonalCorrect = false;
        }
        check(diagonalCorrect, "Diagonal stars placed at (0,0), (1,1), ..., (4,4)");
    }

    // Test 4: countStarsInRow accuracy
    {
        string row = ".*..*.*.*.";
        int count = countStarsInRow(row);
        check(count == 4, "countStarsInRow counts 4 stars in '.*..*.*.*.'" );
    }

    // Test 5: countStarsInRow with no stars
    {
        string row = "..........";
        int count = countStarsInRow(row);
        check(count == 0, "countStarsInRow returns 0 for row with no stars");
    }

    // Test 6: Total star count across grid
    {
        const int ROWS = 5;
        const int COLS = 10;
        string grid[ROWS];
        fillGrid(grid, ROWS, COLS, '.');
        placeDiagonalStars(grid, ROWS, COLS);

        int total = countTotalStars(grid, ROWS);
        check(total == 5, "Total stars on diagonal-only grid is 5");
    }

    // Test 7: Star coordinate finding
    {
        const int ROWS = 3;
        const int COLS = 3;
        string grid[ROWS];
        fillGrid(grid, ROWS, COLS, '.');
        grid[0][2] = '*';
        grid[2][0] = '*';

        int outR[10], outC[10];
        int found = findStarCoordinates(grid, ROWS, COLS, outR, outC, 10);
        check(found == 2, "findStarCoordinates finds exactly 2 stars");
        bool coordsCorrect = (found == 2
                              && outR[0] == 0 && outC[0] == 2
                              && outR[1] == 2 && outC[1] == 0);
        check(coordsCorrect, "Star coordinates are (0,2) and (2,0)");
    }

    // Test 8: Nested loop visits every cell
    {
        const int ROWS = 4;
        const int COLS = 6;
        int cellsVisited = 0;
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                cellsVisited++;
            }
        }
        check(cellsVisited == 24, "Nested loop visits all 24 cells (4x6)");
    }

    // ---- summary -------------------------------------------------------
    cout << "\n" << testsPassed << " passed, " << testsFailed << " failed."
         << endl;

    return testsFailed == 0 ? 0 : 1;
}
