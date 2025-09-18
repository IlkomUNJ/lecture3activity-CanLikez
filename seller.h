#pragma once
#include "buyer.h"
#include "item.h"
#include <string>
#include <vector>

using namespace std;

class Seller : public Buyer {
private:
    vector<Item> items;

public:
    Seller(int id, const string& name, BankCustomer &account)
        : Buyer(id, name, account) {} 

    vector<Item>& getItems() { return items; }
    void addItem(const Item& item) { items.push_back(item); }
    void displayItems() const {
        cout << "Items for sale by " << getName() << ":\n";
        for (const auto& item : items) {
            cout << "ID: " << item.getId() 
                 << ", Name: " << item.getName() 
                 << ", Quantity: " << item.getQuantity() 
                 << ", Price: $" << item.getPrice() << endl;
        }
    }
    void receivePayment(double amount) {
        BankCustomer account = this->account;
        account.addBalance(amount);
        cout << "Payment of $" << amount << " received. New balance: $" << account.getBalance() << endl;
    }
};