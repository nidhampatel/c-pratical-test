#include <iostream>
#include <cmath>
using namespace std;

// Base Class
class Shape {
private:
    string color;
protected:
    double area;  // accessible to derived classes

public:
    // Setter for color
    void setColor(string c) {
        color = c;
    }

    // Getter for color
    string getColor() {
        return color;
    }

    // Pure virtual function (Abstraction)
    virtual void calculateArea() = 0;

    // Getter for area
    double getArea() {
        return area;
    }

    // Virtual destructor
    virtual ~Shape() {}
};

// Derived Class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    void calculateArea() override {
        area = M_PI * radius * radius;
    }
};

// Derived Class: Rectangle
class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    void calculateArea() override {
        area = length * width;
    }
};

// Main Function
int main() {
    // Create Circle object
    Circle c(7);
    c.setColor("Red");
    c.calculateArea();

    // Create Rectangle object
    Rectangle r(10, 5);
    r.setColor("Blue");
    r.calculateArea();

    // Demonstrating Abstraction using base class pointers
    Shape* shape1 = &c;
    Shape* shape2 = &r;

    cout << "Circle Color: " << shape1->getColor() << endl;
    cout << "Circle Area: " << shape1->getArea() << endl << endl;

    cout << "Rectangle Color: " << shape2->getColor() << endl;
    cout << "Rectangle Area: " << shape2->getArea() << endl;

    return 0;
}