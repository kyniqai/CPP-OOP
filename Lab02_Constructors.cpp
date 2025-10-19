// Title: Lab02 Constructors and Destructors
// Purpose: Demonstrates the use of constructors for initializing objects and a destructor for cleanup.
#include <iostream>                // Include standard I/O library
using namespace std;               // Use the standard namespace

// Class Demo shows constructor and destructor behavior
class Demo {
public:
    // Constructor: called when an object is created
    Demo() {
        cout << "Constructor called: Object is being created." << endl;
    }
    // Destructor: called when an object is destroyed
    ~Demo() {
        cout << "Destructor called: Object is being destroyed." << endl;
    }
};

int main() {
    Demo d;                      // Create an object of Demo; constructor is invoked here
    return 0;                    // End program successfully
}