// Title: Lab15 Composition Example
// Purpose: Demonstrates composition where one class incorporates another class as a member.
#include <iostream>
using namespace std;

// Class Engine represents an engine component
class Engine {
public:
    void start() {
        cout << "Engine started." << endl;
    }
};

// Class Car is composed of an Engine object to demonstrate a "has-a" relationship
class Car {
private:
    Engine engine;       // Composition: Car contains an Engine

public:
    void start() {
        cout << "Car is starting..." << endl;
        engine.start();  // Delegate engine logic to the Engine object
    }
};

int main() {
    Car myCar;           // Create a Car object
    myCar.start();       // Start the car (which starts the engine)
    return 0;
}