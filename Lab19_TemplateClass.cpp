// Title: Lab19 Class Templates Example
// Purpose: Demonstrates using class templates to work with generic data types.
#include <iostream>
using namespace std;

// Template class Storage working with generic type T
template <typename T>
class Storage {
private:
    T data;               // Data member of generic type T
public:
    // Constructor to initialize data
    Storage(T d) : data(d) {}
    // Method to retrieve stored data
    T getData() {
        return data;
    }
};

int main() {
    Storage<int> intStorage(123);            // Storage for an integer
    cout << "Stored integer: " << intStorage.getData() << endl;
    Storage<string> stringStorage("Hello Templates"); // Storage for a string
    cout << "Stored string: " << stringStorage.getData() << endl;
    return 0;
}