#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // Virtual function
    virtual void display() const {
        cout << "This is a shape." << endl;
    }

    // Virtual destructor (good practice for polymorphism)
    virtual ~Shape() {}
};

// Derived class: Circle
class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r) : radius(r) {}

    void display() const override {
        cout << "Circle with radius: " << radius << endl;
    }
};

// Derived class: Rectangle
class Rectangle : public Shape {
private:
    float length, width;

public:
    Rectangle(float l, float w) : length(l), width(w) {}

    void display() const override {
        cout << "Rectangle with length: " << length
             << " and width: " << width << endl;
    }
};

// Derived class: Triangle
class Triangle : public Shape {
private:
    float base, height;

public:
    Triangle(float b, float h) : base(b), height(h) {}

    void display() const override {
        cout << "Triangle with base: " << base
             << " and height: " << height << endl;
    }
};

int main() {
    // Array of Shape pointers
    Shape* shapes[3];

    // Pointing to different derived objects
    shapes[0] = new Circle(5.5);
    shapes[1] = new Rectangle(4.0, 6.0);
    shapes[2] = new Triangle(3.0, 7.0);

    // Demonstrating polymorphism
    for (int i = 0; i < 3; i++) {
        shapes[i]->display();  // Calls correct display() based on object
    }

    // Free memory
    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    return 0;
}