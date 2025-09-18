#ifndef BANK_CUSTOMER_H
#define BANK_CUSTOMER_H
#include <string>

using namespace std;

class BankCustomer {
private:
    int id;
    string name;
    double balance;

public:
    BankCustomer(int id, const string& name, double balance)
        : id(id), name(name), balance(balance) {}

    int getId() const { return id; }
    string getName() const { return name; }
    double getBalance() const { return balance; }

    void setName(const string& newName) { name = newName; }
    void printInfo() const;
    void setBalance(double newBalance) { balance = newBalance; }
    void addBalance(double amount) { balance += amount; }
    void withdraw(double amount) { if (amount <= balance) balance -= amount; }  
};