// CSE-CPP-Basics | Stage 01 -- Variables & Types | Ex01 -- Crew Stats
// Java->C++: cout replaces System.out.println(), #include replaces import
// Declare crew member variables and print formatted output.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Commander Aria Nova";
    int age = 34;
    double health = 97.5;
    char rank = 'A';
    bool isActive = true;

    cout << "=== Crew Member Report ===" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Health: " << health << "%" << endl;
    cout << "Rank: " << rank << endl;
    cout << "Active: " << (isActive ? "Yes" : "No") << endl;

    // Read a crew member name from input
    string newMember;
    cout << "Enter new crew member name: ";
    getline(cin, newMember);
    cout << "Welcome aboard, " << newMember << "!" << endl;

    return 0;
}
