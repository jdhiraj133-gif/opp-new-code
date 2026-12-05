#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int empID;
    string name;
    float salary;

    // Write employee details
    ofstream fout("employee.txt");

    cout << "Enter Employee ID: ";
    cin >> empID;

    cout << "Enter Employee Name: ";
    cin >> name;

    cout << "Enter Salary: ";
    cin >> salary;

    fout << empID << " " << name << " " << salary;
    fout.close();

    cout << "\nEmployee Record Saved Successfully!\n";

    // Read employee details
    ifstream fin("employee.txt");

    cout << "\n--- Employee Details ---\n";

    fin >> empID >> name >> salary;

    cout << "Employee ID: " << empID;
    cout << "\nName: " << name;
    cout << "\nSalary: " << salary;

    fin.close();

    return 0;
}
