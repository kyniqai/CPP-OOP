// Title: Lab17 Dynamic Memory Allocation in OOP
// Purpose: Demonstrates dynamic memory allocation for an object and proper deallocation.
#include <iostream>
using namespace std;

class DynamicDemo {
public:
    void show() {
        cout << "Dynamically allocated object in action!" << endl;
    }
};

int main() {
    DynamicDemo* ptr = new DynamicDemo(); // Dynamically allocate an object
    ptr->show();                          // Use the dynamically allocated object
    delete ptr;                           // Free the allocated memory
    return 0;
}