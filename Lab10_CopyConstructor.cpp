// Title: Lab10 Copy Constructor Example
// Purpose: Demonstrates using a copy constructor to create a new object as a copy of an existing object.
#include <iostream>
using namespace std;

class Sample {
public:
    int data;              // Store an integer value

    // Parameterized constructor to initialize Sample with a given value
    Sample(int d) {
        data = d;
    }
    // Copy constructor to create a copy of an existing Sample object
    Sample(const Sample &s) {
        data = s.data;
    }
};

int main() {
    Sample obj1(100);      // Create an object with data 100
    Sample obj2 = obj1;    // Use copy constructor
    cout << "Object1 data: " << obj1.data << endl;    // Display original data
    cout << "Object2 data: " << obj2.data << endl;      // Display copied data
    return 0;
}