// Title: Lab23 Function Overloading within a Class
// Purpose: Demonstrates having multiple methods with the same name but different parameters.
#include <iostream>
using namespace std;

class OverloadDemo {
public:
    // Overloaded function to add two integers
    int add(int x, int y) {
        return x + y;
    }
    // Overloaded function to add three integers
    int add(int x, int y, int z) {
        return x + y + z;
    }
};

int main() {
    OverloadDemo demo;
    cout << "Sum of 2 and 3: " << demo.add(2, 3) << endl;
    cout << "Sum of 1, 2, and 3: " << demo.add(1, 2, 3) << endl;
    return 0;
}