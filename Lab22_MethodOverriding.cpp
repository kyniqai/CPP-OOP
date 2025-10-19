// Title: Lab22 Method Overriding Example
// Purpose: Demonstrates how a derived class can override a base class method using virtual functions.
#include <iostream>
using namespace std;

class Parent {
public:
    // Virtual method that can be overridden by derived classes
    virtual void show() {
        cout << "Parent's show method" << endl;
    }
};

class Child : public Parent {
public:
    // Overridden method in the derived class
    void show() override {
        cout << "Child's show method" << endl;
    }
};

int main() {
    Parent* ptr = new Child();   // Base pointer to a Child object
    ptr->show();                // Call the overridden method (Child's version)
    delete ptr;
    return 0;
}