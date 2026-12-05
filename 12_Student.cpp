#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int rollNo;
    string name;
    float marks;

    // Writing student records into file
    ofstream fout("student.txt");

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Marks: ";
    cin >> marks;

    fout << rollNo << " " << name << " " << marks;
    fout.close();

    cout << "\nStudent Record Saved Successfully!\n";

    // Reading student records from file
    ifstream fin("student.txt");

    cout << "\n--- Student Records ---\n";

    fin >> rollNo >> name >> marks;

    cout << "Roll Number: " << rollNo;
    cout << "\nName: " << name;
    cout << "\nMarks: " << marks;

    fin.close();

    return 0;
}SS
