// Title: Lab05 Encapsulation Example
// Purpose: Demonstrates encapsulation by using private data members and public methods.
#include <iostream>
using namespace std;

// Class demonstrating encapsulation with a private data member and public methods to access it.
class BankAccount {
private:
    double balance;                  // Private member: encapsulated data

public:
    // Constructor to initialize the account with an initial balance
    BankAccount(double initialBalance) {
        balance = initialBalance;
    }
    // Public method to deposit money (modifies private data)
    void deposit(double amount) {
        balance += amount;
    }
    // Public method to retrieve the current balance
    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount account(100.0);       // Create a BankAccount object with an initial balance of 100.0
    account.deposit(50.0);              // Deposit additional funds
    cout << "Current Balance: " << account.getBalance() << endl;
    return 0;
}