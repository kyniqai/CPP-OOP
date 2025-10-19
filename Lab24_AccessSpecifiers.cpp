// Title: Lab24 Access Specifiers Demonstration
// Purpose: Demonstrates public, private, and protected access specifiers in a class.
#include <iostream>
using namespace std;

class Base {
public:
    int publicVar;         // Public member is accessible everywhere
protected:
    int protectedVar;      // Protected member is accessible in derived classes
private:
    int privateVar;        // Private member is accessible only inside Base
public:
    // Setter for private member
    void setPrivate(int val) {
        privateVar = val;
    }
    // Getter for private member
    int getPrivate() {
        return privateVar;
    }
};

class Derived : public Base {
public:
    // Method to set the protected variable
    void setProtected(int val) {
        protectedVar = val;
    }
    // Method to set the public variable
    void setPublic(int val) {
        publicVar = val;
    }
};

int main() {
    Base baseObj;
    baseObj.publicVar = 10;          // Direct access to public member
    baseObj.setPrivate(20);          // Set private member via setter
    cout << "Base publicVar: " << baseObj.publicVar << endl;
    cout << "Base privateVar (via getter): " << baseObj.getPrivate() << endl;

    Derived d;
    d.setPublic(30);
    d.setProtected(40);
    cout << "Derived publicVar: " << d.publicVar << endl;
    return 0;
}