// Title: Lab20 Self-Reference Using "this" Pointer
// Purpose: Demonstrates how the 'this' pointer is used within a class to refer to the calling object.
#include <iostream>
using namespace std;

class SelfDemo {
private:
    int value;            // Member variable to store a value
public:
    // Constructor to initialize the object with a given value
    SelfDemo(int v) : value(v) {}
    // Method that returns a pointer to the current object using 'this'
    SelfDemo* getAddress() {
        return this;
    }
};

int main() {
    SelfDemo obj(42);      // Create a SelfDemo object with value 42
    cout << "Object address: " << obj.getAddress() << endl;
    return 0;
}