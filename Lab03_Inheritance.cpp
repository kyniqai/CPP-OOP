// Title: Lab03 Simple Inheritance Example
// Purpose: Demonstrates basic inheritance where a derived class inherits a method from its base class.
#include <iostream>
using namespace std;

// Base class definition
class Base {
public:
    // Method to display a message
    void show() {
        cout << "Base class function" << endl;
    }
};

// Derived class that publicly inherits from Base
class Derived : public Base {
public:
    // Additional method in the derived class
    void display() {
        cout << "Derived class function" << endl;
    }
};

int main() {
    Derived d;                  // Create an object of Derived
    d.show();                   // Call inherited method from Base
    d.display();                // Call method defined in Derived
    return 0;
}