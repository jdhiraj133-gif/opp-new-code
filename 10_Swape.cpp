#include <iostream>
using namespace std;

// Function Template
template <class T>
T findLarger(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int a = 50, b = 80;
    float x = 45.5, y = 30.5;
    double p = 120.75, q = 150.25;

    cout << "Larger Integer: " << findLarger(a, b);
    cout << "\nLarger Float: " << findLarger(x, y);
    cout << "\nLarger Double: " << findLarger(p, q);

    return 0;
}
