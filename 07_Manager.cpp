#include <iostream>
using namespace std;

// Base class
class Person
{
protected:
    string name;
    int age;

public:
    void getPerson()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
    }
};

// Derived class 1
class Employee : public Person
{
protected:
    int empID;
    float salary;

public:
    void getEmployee()
    {
        getPerson();

        cout << "Enter Employee ID: ";
        cin >> empID;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayEmployee()
    {
        displayPerson();

        cout << "\nEmployee ID: " << empID;
        cout << "\nSalary: " << salary;
    }
};

// Derived class 2
class Manager : public Employee
{
private:
    string department;

public:
    void getManager()
    {
        getEmployee();

        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManager()
    {
        displayEmployee();

        cout << "\nDepartment: " << department;
    }
};

int main()
{
    Manager m;

    cout << "EMPLOYEE MANAGEMENT SYSTEM\n";

    m.getManager();

    cout << "\n--- Manager Details ---";
    m.displayManager();

    return 0;
}
