// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex01 -- Crew Stats
// Java->C++: cout replaces System.out.println(), #include replaces import
// Declare crew member variables and print formatted output.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

int main() {
    // ---------------------------------------------------------------
    // TODO 1: Declare a string variable called 'name' and assign it
    //         the value "Commander Aria Nova".
    //
    //   Hint: In C++ we use lowercase 'string', not 'String'.
    //         Example:  string greeting = "Hello";
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 2: Declare an int variable called 'age' and assign it 34.
    //
    //   Hint: Same syntax as Java:  int age = 34;
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 3: Declare a double variable called 'health' and assign
    //         it the value 97.5.
    //
    //   Hint: Same syntax as Java:  double health = 97.5;
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 4: Declare a char variable called 'rank' and assign it
    //         the character 'A'.
    //
    //   Hint: Single quotes for char, just like Java:  char rank = 'A';
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 5: Declare a bool variable called 'isActive' and set it
    //         to true.
    //
    //   Hint: C++ uses 'bool' (not 'boolean' like Java).
    //         Example:  bool isReady = false;
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 6: Print all five variables in a formatted report.
    //
    //   Expected output:
    //     === Crew Member Report ===
    //     Name: Commander Aria Nova
    //     Age: 34
    //     Health: 97.5%
    //     Rank: A
    //     Active: Yes
    //
    //   Hints:
    //     - cout << "text" << variable << endl;
    //     - Chain multiple values with <<
    //     - For the bool, use the ternary operator:
    //         (isActive ? "Yes" : "No")
    // ---------------------------------------------------------------


    // ---------------------------------------------------------------
    // TODO 7: Read a new crew member name from the user.
    //
    //   a) Declare a string variable called 'newMember'.
    //   b) Print "Enter new crew member name: " (no newline -- use
    //      cout without endl).
    //   c) Read a full line of input into newMember using:
    //         getline(cin, newMember);
    //      (cin >> newMember would only read one word.)
    //   d) Print "Welcome aboard, <newMember>!" on its own line.
    // ---------------------------------------------------------------


    return 0;
}
