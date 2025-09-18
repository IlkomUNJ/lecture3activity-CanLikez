#include "bank_customer.hpp"
using namespace std;

// Get customer name
string BankCustomer::getName() const {
    return this->name;
}

// Get account number
int BankCustomer::getId() const {
    return this->id;
}

// Get account balance
double BankCustomer::getBalance() const {
    return this->balance;
}
// set balance 
void BankCustomer::setBalance(double amount) {
    this->balance = amount;
}

// add balance
void BankCustomer::addBalance(double amount) {
    this->balance += amount;
}

// withdraw balance
bool BankCustomer::withdraw(double amount) {
    if (amount > this->balance) {
        cout << "Rejected : Insufficient balance!" << endl;
        return false;
    }
    this->balance -= amount;
    return true;      
}

// print Info
void BankCustomer::printInfo() const {
    cout << "Customer ID: " << id << ", Name: " << name << ", Balance: $" << balance << endl;
}