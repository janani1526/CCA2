#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter index: ";
    cin >> index;

    try {
        if (index < 0 || index >= 5) {
            throw out_of_range("Array index out of bounds.");
        }

        cout << "Element = " << arr[index];
    }
    catch (out_of_range &e) {
        cout << "Exception: " << e.what();
    }

    return 0;
}