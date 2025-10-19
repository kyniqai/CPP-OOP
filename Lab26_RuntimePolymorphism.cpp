// Title: Lab26 Run-Time Polymorphism Revisited
// Purpose: Demonstrates run-time polymorphism using base class pointers to derived class objects.
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() {   // Virtual function to allow polymorphism
        cout << "Drawing a generic shape" << endl;
    }
};

class Circle : public Shape {
public:
    void draw() override {  // Override to provide specific behavior
        cout << "Drawing a circle" << endl;
    }
};

int main() {
    Shape* sPtr = new Circle();   // Base pointer to a Circle object
    sPtr->draw();                 // Calls Circle's implementation due to virtual dispatch
    delete sPtr;                  // Clean up
    return 0;
}