#include <iostream>
using namespace std;

// Base class
class Vehicle {
public:
    virtual void displayDetails() = 0;
};

// Derived class Car
class Car : public Vehicle {
public:
    void displayDetails() override {
        cout << "Vehicle: Car" << endl;
        cout << "Brand: Toyota" << endl;
        cout << "Model: Innova" << endl;
    }
};

// Derived class Bike
class Bike : public Vehicle {
public:
    void displayDetails() override {
        cout << "Vehicle: Bike" << endl;
        cout << "Brand: Honda" << endl;
        cout << "Model: Shine" << endl;
    }
};

// Derived class Bus
class Bus : public Vehicle {
public:
    void displayDetails() override {
        cout << "Vehicle: Bus" << endl;
        cout << "Brand: Volvo" << endl;
        cout << "Model: 9400" << endl;
    }
};

int main() {
    string type;
    cin >> type;

    Vehicle* v;

    if (type == "Car") {
        Car c;
        v = &c;
        v->displayDetails();
    }
    else if (type == "Bike") {
        Bike b;
        v = &b;
        v->displayDetails();
    }
    else if (type == "Bus") {
        Bus b;
        v = &b;
        v->displayDetails();
    }
    else {
        cout << "Invalid Vehicle Type";
    }

    return 0;
}