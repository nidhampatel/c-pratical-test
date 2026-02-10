#include <iostream>
using namespace std;

// Abstract Base Class
class Animal {
public:
    // Pure virtual functions
    virtual void sound() = 0;
    virtual void move() = 0;

    // Virtual destructor (good practice)
    virtual ~Animal() {}
};

// Derived Class: Dog
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks: Woof Woof!" << endl;
    }

    void move() override {
        cout << "Dog runs on four legs." << endl;
    }
};

// Derived Class: Bird
class Bird : public Animal {
public:
    void sound() override {
        cout << "Bird chirps: Tweet Tweet!" << endl;
    }

    void move() override {
        cout << "Bird flies in the sky." << endl;
    }
};

int main() {
    // Array of Animal pointers (Polymorphism)
    Animal* animals[2];

    animals[0] = new Dog();
    animals[1] = new Bird();

    // Call functions using base class pointer
    for (int i = 0; i < 2; i++) {
        animals[i]->sound();
        animals[i]->move();
        cout << "-------------------" << endl;
    }

    // Free memory
    for (int i = 0; i < 2; i++) {
        delete animals[i];
    }

    return 0;
}