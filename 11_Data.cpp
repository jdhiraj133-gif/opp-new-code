#include <iostream>
using namespace std;

// Class Template
template <class T>
class Data
{
    T value;

public:
    void getData()
    {
        cout << "Enter value: ";
        cin >> value;
    }

    void displayData()
    {
        cout << "Stored Data: " << value << endl;
    }
};

int main()
{
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    cout << "Integer Data:\n";
    d1.getData();
    d1.displayData();

    cout << "\nDecimal Data:\n";
    d2.getData();
    d2.displayData();

    cout << "\nText Data:\n";
    d3.getData();
    d3.displayData();

    return 0;
}
