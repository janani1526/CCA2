#include <iostream>
using namespace std;

// Base class
class Account {
public:
    virtual double calculateInterest(double balance, double rate) = 0;
};

// Savings Account
class SavingsAccount : public Account {
public:
    double calculateInterest(double balance, double rate) override {
        return balance * rate / 100;
    }
};

// Current Account
class CurrentAccount : public Account {
public:
    double calculateInterest(double balance, double rate) override {
        return 0;
    }
};

// Fixed Deposit Account
class FixedDepositAccount : public Account {
public:
    double calculateInterest(double balance, double rate) override {
        return balance * rate / 100;
    }
};

int main() {
    string type;
    double balance, rate;

    cin >> type;
    cin >> balance >> rate;

    Account* a;

    if (type == "Savings") {
        SavingsAccount s;
        a = &s;
    }
    else if (type == "Current") {
        CurrentAccount c;
        a = &c;
    }
    else if (type == "FixedDeposit") {
        FixedDepositAccount f;
        a = &f;
    }
    else {
        cout << "Invalid Account Type";
        return 0;
    }

    double interest = a->calculateInterest(balance, rate);

    cout << "Interest = " << interest << endl;
    cout << "Final Balance = " << balance + interest;

    return 0;
}