// Title: Lab16 Aggregation Example
// Purpose: Demonstrates aggregation where a class uses objects created externally.
#include <iostream>
using namespace std;

// Class Person represents an individual with a name
class Person {
public:
    string name;         // Name of the person
    Person(string n) : name(n) {}   // Constructor initializes the name
};

// Class Team aggregates a Person object as a team leader
class Team {
private:
    Person* leader;      // Aggregation: Team uses a Person pointer

public:
    Team(Person* l) : leader(l) {}  // Team is assigned a leader externally
    void displayLeader() {
        cout << "Team Leader: " << leader->name << endl;
    }
};

int main() {
    Person p("Alice");   // Create a Person externally
    Team t(&p);          // Aggregate the Person in a Team
    t.displayLeader();   // Display the team leader's name
    return 0;
}