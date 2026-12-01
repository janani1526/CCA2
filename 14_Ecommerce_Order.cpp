#include <iostream>
#include <exception>
using namespace std;

// User-defined Exception
class OrderException : public exception {
    string message;

public:
    OrderException(string msg) {
        message = msg;
    }

    const char* what() const noexcept override {
        return message.c_str();
    }
};

int main() {
    double price;
    int quantity, stock;

    cin >> price >> quantity >> stock;

    try {
        if (price <= 0) {
            throw OrderException("Invalid Product Price");
        }

        if (quantity <= 0) {
            throw OrderException("Invalid Quantity");
        }

        if (quantity > stock) {
            throw OrderException("Insufficient Stock");
        }

        double total = price * quantity;
        int remainingStock = stock - quantity;

        cout << "Order Confirmed" << endl;
        cout << "Total Amount = " << total << endl;
        cout << "Remaining Stock = " << remainingStock;
    }
    catch (OrderException &e) {
        cout << "Exception: " << e.what();
    }

    return 0;
}