#include <iostream>
#include <iomanip>
using namespace std;

// Base class
class Shape {
public:
    virtual double area() = 0;
};

// Derived class Circle
class Circle : public Shape {
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double area() override {
        return 3.14 * radius * radius;
    }
};

// Derived class Rectangle
class Rectangle : public Shape {
    double length, breadth;

public:
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    double area() override {
        return length * breadth;
    }
};

int main() {
    string type;
    cin >> type;

    Shape* s;

    if (type == "Circle") {
        double r;
        cin >> r;

        Circle c(r);
        s = &c;

        cout << fixed << setprecision(2);
        cout << "Area of Circle = " << s->area();
    }
    else if (type == "Rectangle") {
        double l, b;
        cin >> l >> b;

        Rectangle r(l, b);
        s = &r;

        cout << fixed << setprecision(2);
        cout << "Area of Rectangle = " << s->area();
    }
    else {
        cout << "Invalid Shape";
    }

    return 0;
}
