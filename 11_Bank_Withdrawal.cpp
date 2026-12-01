#include <iostream>
#include <exception>
using namespace std;

// User-defined Exception
class InsufficientBalanceException : public exception {
public:
    const char* what() const noexcept override {
        return "Insufficient balance.";
    }
};

class BankAccount {
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientBalanceException();
        }

        balance -= amount;

        cout << "Withdrawal Successful" << endl;
        cout << "Remaining Balance = " << balance;
    }
};

int main() {
    double balance, withdrawal;

    cin >> balance >> withdrawal;

    BankAccount account(balance);

    try {
        account.withdraw(withdrawal);
    }
    catch (InsufficientBalanceException &e) {
        cout << "Exception: " << e.what();
    }

    return 0;
}