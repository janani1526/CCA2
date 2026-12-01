#include <iostream>
using namespace std;

// Base class
class Payment {
public:
    virtual void makePayment(double amount) = 0;
};

// Derived class CreditCard
class CreditCard : public Payment {
public:
    void makePayment(double amount) override {
        cout << "Payment Mode: Credit Card" << endl;
        cout << "Amount Paid = " << amount << endl;
        cout << "Payment Successful";
    }
};

// Derived class UPI
class UPI : public Payment {
public:
    void makePayment(double amount) override {
        cout << "Payment Mode: UPI" << endl;
        cout << "Amount Paid = " << amount << endl;
        cout << "Payment Successful";
    }
};

// Derived class Cash
class Cash : public Payment {
public:
    void makePayment(double amount) override {
        cout << "Payment Mode: Cash" << endl;
        cout << "Amount Paid = " << amount << endl;
        cout << "Payment Successful";
    }
};

int main() {
    string type;
    double amount;

    cin >> type;
    cin >> amount;

    Payment* p;

    if (type == "CreditCard") {
        CreditCard c;
        p = &c;
        p->makePayment(amount);
    }
    else if (type == "UPI") {
        UPI u;
        p = &u;
        p->makePayment(amount);
    }
    else if (type == "Cash") {
        Cash c;
        p = &c;
        p->makePayment(amount);
    }
    else {
        cout << "Invalid Payment Mode";
    }

    return 0;
}