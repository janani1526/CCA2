#include <iostream>
#include <exception>
using namespace std;

// User-defined Exception
class IncorrectPINException : public exception {
public:
    const char* what() const noexcept override {
        return "Incorrect PIN.";
    }
};

int main() {
    int correctPIN = 1234;
    int enteredPIN;
    int attempts = 3;

    while (attempts > 0) {
        cin >> enteredPIN;

        try {
            if (enteredPIN != correctPIN) {
                throw IncorrectPINException();
            }

            cout << "PIN Verified Successfully";
            return 0;
        }
        catch (IncorrectPINException &e) {
            attempts--;

            cout << "Exception: " << e.what() << endl;

            if (attempts > 0) {
                cout << "Attempts Remaining: " << attempts << endl;
            }
            else {
                cout << "ATM Card Blocked";
            }
        }
    }

    return 0;
}