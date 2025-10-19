// Title: Lab01 Basic Class Declaration and Object Instantiation
// Purpose: Demonstrates the simplest class definition and how to instantiate an object.
// Each line has a comment explaining its function.
#include <iostream>                // Include the iostream library for input/output operations
using namespace std;               // Use the standard namespace

// Define a basic class named MyClass
class MyClass {
public:                            // Public members are accessible from outside the class
    // Member function to display a greeting message
    void display() {
        cout << "Hello, Basic Class!" << endl;  // Output a message to the console
    }
};

int main() {                       // Entry point of the program
    MyClass obj;                 // Create an object of MyClass
    obj.display();               // Call the display function
    return 0;                    // End program successfully
}