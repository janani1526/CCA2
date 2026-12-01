#include <iostream>
using namespace std;

// Base class
class Payment {
public:
    virtual void processPayment(double amount) = 0;
};

// UPI Payment
class UPIPayment : public Payment {
public:
    void processPayment(double amount) override {
        cout << "Transaction Charge = 0" << endl;
        cout << "Total Amount = " << amount << endl;
        cout << "Payment Status = Successful";
    }
};

// Card Payment
class CardPayment : public Payment {
public:
    void processPayment(double amount) override {
        double charge = amount * 2 / 100;

        cout << "Transaction Charge = " << charge << endl;
        cout << "Total Amount = " << amount + charge << endl;
        cout << "Payment Status = Successful";
    }
};

// Net Banking Payment
class NetBankingPayment : public Payment {
public:
    void processPayment(double amount) override {
        double charge = amount * 1 / 100;

        cout << "Transaction Charge = " << charge << endl;
        cout << "Total Amount = " << amount + charge << endl;
        cout << "Payment Status = Successful";
    }
};

int main() {
    string type;
    double amount;

    cin >> type >> amount;

    Payment* p;

    if (type == "UPI") {
        UPIPayment u;
        p = &u;
        p->processPayment(amount);
    }
    else if (type == "Card") {
        CardPayment c;
        p = &c;
        p->processPayment(amount);
    }
    else if (type == "NetBanking") {
        NetBankingPayment n;
        p = &n;
        p->processPayment(amount);
    }
    else {
        cout << "Invalid Payment Mode";
    }

    return 0;
}