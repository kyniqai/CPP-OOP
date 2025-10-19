// Title: Lab18 Exception Handling in a Class Method
// Purpose: Demonstrates throwing and catching exceptions inside a class method.
#include <iostream>
#include <stdexcept>
using namespace std;

class ExceptionDemo {
public:
    // Method that throws an exception if the number is negative
    void checkNumber(int num) {
        if(num < 0) {
            throw invalid_argument("Negative number not allowed");
        }
        cout << "Number " << num << " is valid." << endl;
    }
};

int main() {
    ExceptionDemo demo;
    try {
        demo.checkNumber(-5);    // This call will throw an exception
    } catch (const exception &e) {
        cout << "Exception caught: " << e.what() << endl;
    }
    return 0;
}