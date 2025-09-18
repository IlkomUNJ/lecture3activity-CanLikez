#ifndef BANK_H
#define BANK_H
#include "bank_customer.h"
#include <vector>
#include <iostream>
using namespace std;

class Bank {
private:
    vector<BankCustomer> Accounts;
    string name;
    int customerCount;

public:
    Bank(const string& name) {
        this->name = name;
        this->customerCount = 0;
    }
};
#endif // BANK_H