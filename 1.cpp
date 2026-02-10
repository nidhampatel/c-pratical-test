#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    // Setter for length
    void setLength(double l) {
        length = l;
    }

    // Setter for width
    void setWidth(double w) {
        width = w;
    }

    // Getter for length
    double getLength() {
        return length;
    }

    // Getter for width
    double getWidth() {
        return width;
    }

    // Method to calculate area
    double calculateArea() {
        return length * width;
    }
};

int main() {
    Rectangle rect;  // Create object of Rectangle class

    // Set values
    rect.setLength(10.5);
    rect.setWidth(5.2);

    // Display values using getters
    cout << "Length: " << rect.getLength() << endl;
    cout << "Width: " << rect.getWidth() << endl;

    // Display calculated area
    cout << "Area of Rectangle: " << rect.calculateArea() << endl;

    return 0;
}