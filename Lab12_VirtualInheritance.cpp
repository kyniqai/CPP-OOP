// Title: Lab12 Virtual Inheritance Example
// Purpose: Demonstrates virtual inheritance to avoid multiple copies of a base class in a derived hierarchy.
#include <iostream>
using namespace std;

class Base {
public:
    int value;            // Shared member variable
    Base() { value = 100; }   // Initialize value to 100
};

class Derived1 : virtual public Base { // Virtual inheritance from Base
public:
    Derived1() {}
};

class Derived2 : virtual public Base { // Virtual inheritance from Base
public:
    Derived2() {}
};

class Final : public Derived1, public Derived2 { // Derives from both Derived1 and Derived2
public:
    void show() {
        cout << "Value from Base: " << value << endl; // Access the inherited Base member
    }
};

int main() {
    Final f;              // Create a Final object
    f.show();             // Display the inherited base value without duplication
    return 0;
}