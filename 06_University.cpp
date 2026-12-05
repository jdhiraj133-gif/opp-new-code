#include <iostream>
using namespace std;

// Base class
class Person
{
protected:
    string name;
    int age;
    string contact;

public:
    void getPersonDetails()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Contact: ";
        cin >> contact;
    }

    void displayPersonDetails()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nContact: " << contact;
    }
};

// Derived class
class Student : public Person
{
private:
    int rollNo;
    string branch;

public:
    void getStudentDetails()
    {
        getPersonDetails();

        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Branch: ";
        cin >> branch;
    }

    void displayStudentDetails()
    {
        displayPersonDetails();

        cout << "\nRoll Number: " << rollNo;
        cout << "\nBranch: " << branch;
    }
};

// Main function
int main()
{
    Student s;

    cout << " UNIVERSITY INFORMATION SYSTEM\n";

    s.getStudentDetails();

    cout << "\n--- Student Details ---";
    s.displayStudentDetails();

    return 0;
}
