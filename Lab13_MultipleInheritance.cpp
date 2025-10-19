// Title: Lab13 Multiple Inheritance Example
// Purpose: Demonstrates a class that inherits from more than one base class to combine functionalities.
#include <iostream>
using namespace std;

// First base class: Printer
class Printer {
public:
    void print() {
        cout << "Printer printing..." << endl;
    }
};

// Second base class: Scanner
class Scanner {
public:
    void scan() {
        cout << "Scanner scanning..." << endl;
    }
};

// Derived class AllInOne inherits from both Printer and Scanner
class AllInOne : public Printer, public Scanner {
    // Inherits both print() and scan() methods
};

int main() {
    AllInOne device;      // Create an AllInOne object
    device.print();       // Call print() method
    device.scan();        // Call scan() method
    return 0;
}