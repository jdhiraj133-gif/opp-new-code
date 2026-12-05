#include <iostream>
using namespace std;

// Base class
class Vehicle
{
protected:
    string brand;
    int speed;

public:
    void getVehicle()
    {
        cout << "Enter Brand: ";
        cin >> brand;

        cout << "Enter Speed: ";
        cin >> speed;
    }

    void displayVehicle()
    {
        cout << "\nBrand: " << brand;
        cout << "\nSpeed: " << speed << " km/h";
    }
};

// Derived class 1
class Car : public Vehicle
{
    int seats;

public:
    void getCar()
    {
        getVehicle();

        cout << "Enter Seats: ";
        cin >> seats;
    }

    void displayCar()
    {
        displayVehicle();
        cout << "\nSeats: " << seats;
    }
};

// Derived class 2
class Bike : public Vehicle
{
    int engineCC;

public:
    void getBike()
    {
        getVehicle();

        cout << "Enter Engine CC: ";
        cin >> engineCC;
    }

    void displayBike()
    {
        displayVehicle();
        cout << "\nEngine CC: " << engineCC;
    }
};

int main()
{
    Car c;
    Bike b;

    cout << "--- CAR DETAILS ---\n";
    c.getCar();

    cout << "\n--- BIKE DETAILS ---\n";
    b.getBike();

    cout << "\n--- CAR INFORMATION ---";
    c.displayCar();

    cout << "\n\n--- BIKE INFORMATION ---";
    b.displayBike();

    return 0;
}
