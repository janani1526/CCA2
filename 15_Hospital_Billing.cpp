#include <iostream>
#include <exception>
using namespace std;

// User-defined Exception
class BillingException : public exception {
    string message;

public:
    BillingException(string msg) {
        message = msg;
    }

    const char* what() const noexcept override {
        return message.c_str();
    }
};

int main() {
    int age;
    double consultation, lab, medicine;

    cin >> age;
    cin >> consultation >> lab >> medicine;

    try {
        if (age <= 0 || age > 120) {
            throw BillingException("Invalid Patient Age");
        }

        if (consultation < 0 || lab < 0 || medicine < 0) {
            throw BillingException("Invalid Billing Amount");
        }

        double total = consultation + lab + medicine;

        cout << "Total Hospital Bill = " << total << endl;
        cout << "Bill Generated Successfully";
    }
    catch (BillingException &e) {
        cout << "Exception: " << e.what();
    }

    return 0;
}