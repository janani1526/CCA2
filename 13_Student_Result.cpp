#include <iostream>
#include <exception>
using namespace std;

// User-defined Exception
class InvalidMarksException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid marks! Marks must be between 0 and 100.";
    }
};

int main() {
    int n, marks, total = 0;
    double average;

    cin >> n;

    try {
        for (int i = 0; i < n; i++) {
            cin >> marks;

            if (marks < 0 || marks > 100) {
                throw InvalidMarksException();
            }

            total += marks;
        }

        average = (double)total / n;

        cout << "Total = " << total << endl;
        cout << "Average = " << average << endl;

        if (average >= 90)
            cout << "Grade = A+";
        else if (average >= 80)
            cout << "Grade = A";
        else if (average >= 70)
            cout << "Grade = B";
        else if (average >= 60)
            cout << "Grade = C";
        else if (average >= 50)
            cout << "Grade = D";
        else
            cout << "Grade = F";
    }
    catch (InvalidMarksException &e) {
        cout << "Exception: " << e.what();
    }

    return 0;
}