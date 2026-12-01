#include <iostream>
using namespace std;

// Base class
class Employee {
public:
    virtual int calculateSalary() = 0;
};

// Derived class Manager
class Manager : public Employee {
    int basicSalary, bonus;

public:
    Manager(int b, int bonus) {
        basicSalary = b;
        this->bonus = bonus;
    }

    int calculateSalary() override {
        return basicSalary + bonus;
    }
};

// Derived class Developer
class Developer : public Employee {
    int basicSalary, bonus;

public:
    Developer(int b, int bonus) {
        basicSalary = b;
        this->bonus = bonus;
    }

    int calculateSalary() override {
        return basicSalary + bonus;
    }
};

int main() {
    string type;
    int basic, bonus;

    cin >> type;
    cin >> basic >> bonus;

    Employee* e;

    if (type == "Manager") {
        Manager m(basic, bonus);
        e = &m;
        cout << "Total Salary = " << e->calculateSalary();
    }
    else if (type == "Developer") {
        Developer d(basic, bonus);
        e = &d;
        cout << "Total Salary = " << e->calculateSalary();
    }
    else {
        cout << "Invalid Employee Type";
    }

    return 0;
}