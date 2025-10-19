// Title: Lab06 Abstract Class and Pure Virtual Function Example
// Purpose: Demonstrates abstraction using an abstract base class with a pure virtual function.
#include <iostream>
using namespace std;

// Abstract class with a pure virtual function
class Shape {
public:
    // Pure virtual function, making this class abstract (cannot instantiate Shape directly)
    virtual void draw() = 0;
};

// Concrete class Circle inherits from Shape and implements the draw function
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a circle" << endl;
    }
};

int main() {
    Circle c;                      // Create a Circle object (Concrete derived class)
    c.draw();                      // Call the draw method to display a message
    return 0;
}