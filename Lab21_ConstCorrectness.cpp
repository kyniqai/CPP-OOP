// Title: Lab21 Const Correctness in Class Methods
// Purpose: Demonstrates how to declare constant member functions that do not modify the object state.
#include <iostream>
using namespace std;

class ConstDemo {
private:
    int number;           // Private member variable to hold the number
public:
    // Constructor initializes the number
    ConstDemo(int n) : number(n) {}
    // Constant member function that returns the number without modifying it
    int getNumber() const {
        return number;
    }
};

int main() {
    ConstDemo demo(55);
    cout << "Number: " << demo.getNumber() << endl;
    return 0;
}