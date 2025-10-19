// Title: Lab25 Object Slicing Demonstration
// Purpose: Illustrates object slicing when a derived class object is assigned to a base class variable.
#include <iostream>
using namespace std;

class Base {
public:
    int x;                // Base class member
    // Virtual function to display value; helps illustrate slicing
    virtual void display() {
        cout << "Base x: " << x << endl;
    }
};

class Derived : public Base {
public:
    int y;                // Additional member in Derived
    // Overriding display to show both members
    void display() override {
        cout << "Derived x: " << x << ", y: " << y << endl;
    }
};

int main() {
    Derived d;
    d.x = 10;
    d.y = 20;
    Base b = d;         // Object slicing: only Base part is copied
    b.display();        // Will display only the Base portion
    return 0;
}