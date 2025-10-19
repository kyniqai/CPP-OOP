// Title: Lab09 Operator Overloading Example
// Purpose: Demonstrates how to overload the '+' operator for a custom class representing complex numbers.
#include <iostream>
using namespace std;

class Complex {
public:
    double real;           // Real part of the complex number
    double imag;           // Imaginary part of the complex number

    // Constructor with default arguments allowing initialization of both parts
    Complex(double r = 0.0, double i = 0.0) {
        real = r;
        imag = i;
    }
    // Overload the '+' operator to add two Complex numbers
    Complex operator+(const Complex &c) {
        return Complex(real + c.real, imag + c.imag);
    }
};

int main() {
    Complex c1(1.0, 2.0);  // Create first complex number
    Complex c2(3.0, 4.0);  // Create second complex number
    Complex c3 = c1 + c2;  // Add them using the overloaded operator
    cout << "Result: " << c3.real << " + " << c3.imag << "i" << endl;
    return 0;
}