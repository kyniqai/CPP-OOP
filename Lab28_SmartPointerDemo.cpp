// Title: Lab28 Smart Pointer Demonstration
// Purpose: Demonstrates usage of smart pointers (unique_ptr and shared_ptr) to manage dynamic memory automatically.
#include <iostream>
#include <memory>
using namespace std;

class Demo {
public:
    Demo() { cout << "Demo object created." << endl; }
    ~Demo() { cout << "Demo object destroyed." << endl; }
    void show() { cout << "Smart pointer in action!" << endl; }
};

int main() {
    unique_ptr<Demo> ptr1(new Demo()); // Using unique_ptr for exclusive ownership
    ptr1->show();
    shared_ptr<Demo> ptr2 = make_shared<Demo>(); // Using shared_ptr for shared ownership
    ptr2->show();
    return 0;
}