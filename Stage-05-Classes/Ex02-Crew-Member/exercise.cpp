// CSE-CPP-Basics | Stage 05 – Classes | Ex02 — Crew Member
// Java->C++: Private members with public getters/setters work the same way.
// New concept: 'const' methods promise not to modify the object.

#include <iostream>
#include <string>
using namespace std;

class CrewMember {
private:
    string name;
    string role;
    int healthPoints;
    int experienceYears;

public:
    CrewMember(string n, string r, int hp, int exp)
        : name(n), role(r), healthPoints(hp), experienceYears(exp) {}

    // Const methods — promise not to modify the object
    // In Java, there is no equivalent; any method can modify fields.
    // In C++, marking a method 'const' lets the compiler enforce immutability.
    string getName() const { return name; }
    string getRole() const { return role; }
    int getHealth() const { return healthPoints; }
    int getExperience() const { return experienceYears; }

    bool isVeteran() const { return experienceYears >= 5; }
    bool isHealthy() const { return healthPoints > 50; }

    string getStatus() const {
        if (healthPoints > 80) return "Combat Ready";
        if (healthPoints > 50) return "Operational";
        if (healthPoints > 20) return "Wounded";
        return "Critical";
    }

    // Non-const methods — these modify the object
    void takeDamage(int amount) {
        healthPoints -= amount;
        if (healthPoints < 0) healthPoints = 0;
        cout << name << " took " << amount << " damage! HP: " << healthPoints << endl;
    }

    void heal(int amount) {
        healthPoints += amount;
        if (healthPoints > 100) healthPoints = 100;
        cout << name << " healed by " << amount << ". HP: " << healthPoints << endl;
    }

    void promote(string newRole) {
        cout << name << " promoted from " << role << " to " << newRole << endl;
        role = newRole;
    }

    void displayInfo() const {
        cout << "--- " << name << " ---" << endl;
        cout << "Role: " << role << endl;
        cout << "HP: " << healthPoints << " (" << getStatus() << ")" << endl;
        cout << "Experience: " << experienceYears << " years"
             << (isVeteran() ? " [Veteran]" : "") << endl;
    }
};

int main() {
    CrewMember captain("Aria Chen", "Captain", 95, 12);
    CrewMember ensign("Kael Nova", "Ensign", 100, 2);

    captain.displayInfo();
    cout << endl;
    ensign.displayInfo();

    cout << endl;
    captain.takeDamage(30);
    captain.takeDamage(50);
    cout << "Status: " << captain.getStatus() << endl;

    cout << endl;
    captain.heal(40);
    cout << "Status: " << captain.getStatus() << endl;

    cout << endl;
    ensign.promote("Lieutenant");
    ensign.displayInfo();

    return 0;
}
