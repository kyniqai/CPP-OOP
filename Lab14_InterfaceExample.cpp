// Title: Lab14 Interface Using Abstract Class
// Purpose: Demonstrates how an abstract class with pure virtual functions can serve as an interface.
#include <iostream>
using namespace std;

// Abstract class IShape acting as an interface
class IShape {
public:
    // Pure virtual function to enforce implementation in derived classes
    virtual void draw() = 0;
};

// Concrete class Rectangle implements the IShape interface
class Rectangle : public IShape {
public:
    void draw() override {
        cout << "Drawing a rectangle" << endl;
    }
};

int main() {
    Rectangle rect;       // Create a rectangle object
    rect.draw();          // Call the draw function
    return 0;
}