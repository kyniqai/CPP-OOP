// Title: Lab04 Run-Time Polymorphism Using Virtual Functions
// Purpose: Demonstrates polymorphism using virtual functions to call overridden methods.
#include <iostream>
using namespace std;

// Base class with a virtual function
class Animal {
public:
    // Virtual function to be overridden in derived classes
    virtual void speak() {
        cout << "Animal speaks" << endl;
    }
};

// Derived class that overrides the speak method
class Dog : public Animal {
public:
    void speak() override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* animalPtr;        // Base class pointer
    Dog d;                    // Create a Dog object
    animalPtr = &d;           // Assign Dog object to Animal pointer (polymorphism)
    animalPtr->speak();       // Call overridden method (Dog's speak)
    return 0;
}