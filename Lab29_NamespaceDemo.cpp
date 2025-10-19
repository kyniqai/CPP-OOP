// Title: Lab29 Namespace Demonstration
// Purpose: Demonstrates the use of namespaces to avoid naming conflicts and organize code.
#include <iostream>
using namespace std;

// Define namespace Alpha
namespace Alpha {
    void display() {
        cout << "Inside namespace Alpha" << endl;
    }
}

// Define namespace Beta
namespace Beta {
    void display() {
        cout << "Inside namespace Beta" << endl;
    }
}

int main() {
    Alpha::display();   // Call function from namespace Alpha
    Beta::display();    // Call function from namespace Beta
    return 0;
}