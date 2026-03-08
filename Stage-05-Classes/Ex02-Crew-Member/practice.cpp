// CSE-CPP-Basics | Stage 05 – Classes | Ex02 — Crew Member
// Java->C++: Private members with public getters/setters work the same way.
// New concept: 'const' methods promise not to modify the object.
//
// INSTRUCTIONS
//   Work through each TODO in order.  Compile often to catch errors early:
//       g++ -std=c++17 -Wall -Wextra practice.cpp -o practice && ./practice

#include <iostream>
#include <string>
using namespace std;

// -----------------------------------------------------------------
// TODO 1: Define the CrewMember class with PRIVATE member variables.
//
//   a) Start with: class CrewMember {
//   b) Under 'private:' declare:
//        string name;
//        string role;
//        int    healthPoints;
//        int    experienceYears;
//
//   Hint: In C++, members are private by default, but writing
//         'private:' explicitly makes your intent clear.
//         In Java, you'd write: private String name;
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 2: Under 'public:', write a constructor with an initializer
//         list.
//
//   Signature:
//     CrewMember(string n, string r, int hp, int exp)
//
//   Initializer list:
//     : name(n), role(r), healthPoints(hp), experienceYears(exp) {}
//
//   Hint: This is the C++ equivalent of:
//     public CrewMember(String n, String r, int hp, int exp) {
//         this.name = n; this.role = r; ...
//     }
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 3: Write const getter methods for each private member.
//
//   a) string getName() const { return name; }
//   b) string getRole() const { return role; }
//   c) int getHealth() const { return healthPoints; }
//   d) int getExperience() const { return experienceYears; }
//
//   Also add these const query methods:
//   e) bool isVeteran() const — return true if experienceYears >= 5
//   f) bool isHealthy() const — return true if healthPoints > 50
//   g) string getStatus() const — return:
//        "Combat Ready" if HP > 80
//        "Operational"  if HP > 50
//        "Wounded"      if HP > 20
//        "Critical"     otherwise
//
//   Hint: The 'const' after the parentheses tells the compiler this
//         method will NOT modify any member variables. Java has no
//         equivalent — any Java method can modify fields freely.
// -----------------------------------------------------------------


// -----------------------------------------------------------------
// TODO 4: Write non-const methods that modify the object.
//
//   a) void takeDamage(int amount)
//      Subtract amount from healthPoints.
//      If healthPoints drops below 0, set it to 0.
//      Print: "<name> took <amount> damage! HP: <healthPoints>"
//
//   b) void heal(int amount)
//      Add amount to healthPoints.
//      If healthPoints exceeds 100, cap at 100.
//      Print: "<name> healed by <amount>. HP: <healthPoints>"
//
//   c) void promote(string newRole)
//      Print: "<name> promoted from <role> to <newRole>"
//      Then set role = newRole.
// -----------------------------------------------------------------


// Don't forget the closing }; for the class!


int main() {
    // -----------------------------------------------------------------
    // TODO 5: Create two CrewMember objects and test the methods.
    //
    //   a) Create a captain: CrewMember captain("Aria Chen", "Captain", 95, 12);
    //   b) Create an ensign:  CrewMember ensign("Kael Nova", "Ensign", 100, 2);
    //   c) Print info about both (you could write a displayInfo method
    //      or just use the getters with cout).
    //   d) Test takeDamage, heal, promote, isVeteran, getStatus.
    //
    //   Example calls:
    //     cout << captain.getName() << " is " << captain.getStatus() << endl;
    //     captain.takeDamage(30);
    //     captain.heal(20);
    //     ensign.promote("Lieutenant");
    //     cout << "Veteran? " << (captain.isVeteran() ? "Yes" : "No") << endl;
    // -----------------------------------------------------------------


    return 0;
}
