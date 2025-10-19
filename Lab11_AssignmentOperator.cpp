// Title: Lab11 Assignment Operator Overload Example
// Purpose: Demonstrates overloading the assignment operator to copy values between objects.
#include <iostream>
using namespace std;

class Number {
public:
    int value;            // Integer member variable

    // Constructor with a default value
    Number(int v = 0) {
        value = v;
    }
    // Overloaded assignment operator for deep copying
    Number& operator=(const Number &n) {
        if (this != &n) {           // Check for self-assignment
            value = n.value;
        }
        return *this;
    }
};

int main() {
    Number num1(10);       // Create an object with value 10
    Number num2;           // Create a default object with value 0
    num2 = num1;           // Use overloaded assignment operator
    cout << "num2 value: " << num2.value << endl;
    return 0;
}