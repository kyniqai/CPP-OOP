// Title: Lab30 Friend Class Demonstration
// Purpose: Demonstrates how one class can be declared as a friend of another to access its private members.
#include <iostream>
using namespace std;

class Secret;               // Forward declaration

// Friend class that will access private members of Secret
class Revealer {
public:
    void revealSecret(const Secret &s);
};

class Secret {
private:
    string data;          // Private data that should remain hidden
public:
    Secret(string d) : data(d) {} // Constructor to initialize secret
    // Declare Revealer as a friend class
    friend class Revealer;
};

void Revealer::revealSecret(const Secret &s) {
    // Access and display the private member of Secret
    cout << "The secret is: " << s.data << endl;
}

int main() {
    Secret mySecret("OOP is powerful!");
    Revealer revealer;
    revealer.revealSecret(mySecret);
    return 0;
}