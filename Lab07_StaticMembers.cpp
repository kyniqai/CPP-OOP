// Title: Lab07 Static Members in a Class
// Purpose: Demonstrates how static member variables and functions are shared among all instances of a class.
#include <iostream>
using namespace std;

class Counter {
public:
    static int count;       // Declare static variable shared by all objects

    // Constructor increments the static count when an object is created
    Counter() {
        count++;
    }

    // Static function to display the current count
    static void displayCount() {
        cout << "Count: " << count << endl;
    }
};
int Counter::count = 0;     // Define and initialize static member variable

int main() {
    Counter a;              // First object, count becomes 1
    Counter b;              // Second object, count becomes 2
    Counter::displayCount(); // Call static method to display current count
    return 0;
}