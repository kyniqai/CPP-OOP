// Title: Lab08 Friend Function Demonstration
// Purpose: Shows how to use a friend function to access private members of a class.
#include <iostream>
using namespace std;

class Box;                    // Forward declaration of class Box

// Friend function declaration to access private members of Box
void printVolume(Box box);

class Box {
private:
    double length;          // Private member: length
    double width;           // Private member: width
    double height;          // Private member: height

public:
    // Constructor to initialize a Box with given dimensions
    Box(double l, double w, double h) {
        length = l;
        width = w;
        height = h;
    }
    // Declare printVolume as a friend function
    friend void printVolume(Box box);
};

// Friend function definition that accesses Box's private members
void printVolume(Box box) {
    // Calculate and display the volume of the box
    cout << "Volume: " << box.length * box.width * box.height << endl;
}

int main() {
    Box b(2.0, 3.0, 4.0);    // Create a Box object with dimensions 2.0, 3.0, and 4.0
    printVolume(b);         // Call the friend function to display the volume
    return 0;
}