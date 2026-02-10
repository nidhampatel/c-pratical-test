#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    string designation;

public:
    // Setter functions
    void setName(string n) {
        name = n;
    }

    void setSalary(double s) {
        if (s >= 0)
            salary = s;
        else
            cout << "Invalid salary!" << endl;
    }

    void setDesignation(string d) {
        designation = d;
    }

    // Getter functions
    string getName() {
        return name;
    }

    double getSalary() {
        return salary;
    }

    string getDesignation() {
        return designation;
    }
};

int main() {
    Employee emp;

    // Setting values using public member functions
    emp.setName("Rahul Sharma");
    emp.setSalary(50000);
    emp.setDesignation("Software Developer");

    // Getting values using public member functions
    cout << "Employee Details:" << endl;
    cout << "Name: " << emp.getName() << endl;
    cout << "Salary: " << emp.getSalary() << endl;
    cout << "Designation: " << emp.getDesignation() << endl;

    return 0;
}