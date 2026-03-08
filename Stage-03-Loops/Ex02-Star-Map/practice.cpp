// CSE-CPP-Basics | Stage 03 – Loops | Ex02 — Star Map
// Java->C++: Nested loops work the same. Range-for with auto iterates arrays.
// Build and display a star map grid using nested loops.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

int main() {
    const int ROWS = 5;
    const int COLS = 10;
    string grid[ROWS];

    // ---------------------------------------------------------------
    // TODO 1: Use nested for loops to fill every cell with '.'.
    //
    //   a) Outer loop: iterate over each row (r from 0 to ROWS-1).
    //   b) Start each row as an empty string: grid[r] = "";
    //   c) Inner loop: iterate over each column (c from 0 to COLS-1).
    //   d) Append '.' to grid[r]:  grid[r] += '.';
    //
    //   After this, grid[0] should be ".........." (10 dots), etc.
    //
    //   Hint: for (int r = 0; r < ROWS; r++) {
    //             grid[r] = "";
    //             for (int c = 0; c < COLS; c++) {
    //                 grid[r] += '.';
    //             }
    //         }
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 2: Place stars ('*') at specific positions in the grid.
    //
    //   Use a for loop to place stars along the diagonal:
    //     for each i from 0 while i < ROWS and i < COLS:
    //         grid[i][i] = '*';
    //
    //   Then place a few extra stars manually:
    //     grid[1][5] = '*';
    //     grid[0][8] = '*';
    //     grid[3][7] = '*';
    //
    //   Hint: You can assign to a character in a string using
    //         grid[row][col] = '*';
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Display the grid with row and column labels.
    //
    //   a) Print "=== Star Map ===" as a header.
    //   b) Print column numbers across the top:
    //        "   0123456789"
    //      Hint: cout << "   "; then loop c from 0 to COLS-1.
    //   c) For each row r, print:
    //        r << "| " << each character << " |"
    //
    //   Expected output (first 3 rows):
    //     === Star Map ===
    //        0123456789
    //     0| *.......*. |
    //     1| .*...*.... |
    //     2| ..*....... |
    //
    //   Hint: Use nested loops — outer for rows, inner for columns.
    //         Print grid[r][c] character by character.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Use a range-based for loop with 'auto' to count stars
    //         in each row and print a density report.
    //
    //   a) Print "\n=== Star Density Report ===" as a header.
    //   b) Declare int rowNum = 0.
    //   c) Use: for (auto row : grid) { ... }
    //      'auto' deduces the type as 'string'.
    //   d) Inside the loop, count '*' characters in 'row':
    //        int stars = 0;
    //        for (auto ch : row) {
    //            if (ch == '*') stars++;
    //        }
    //   e) Print: "Row " << rowNum << ": " << stars << " star(s)"
    //   f) Increment rowNum.
    //
    //   Hint: This uses TWO range-based for loops — one nested
    //         inside the other. Both use 'auto'.
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: Use nested for loops to find and print the coordinates
    //         of every star in the grid.
    //
    //   a) Print "\nStar coordinates:" as a header.
    //   b) For each row r and column c, check if grid[r][c] == '*'.
    //   c) If so, print: "  (" << r << ", " << c << ")"
    //
    //   Expected output (partial):
    //     Star coordinates:
    //       (0, 0)
    //       (0, 8)
    //       (1, 1)
    //       ...
    // ---------------------------------------------------------------


    return 0;
}
