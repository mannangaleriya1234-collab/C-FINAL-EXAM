#include <iostream>
using namespace std;

// Abstract Class
class Vehicle
{
public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;
};

// Derived Class - Car
class Car : public Vehicle
{
public:
    void startEngine()
    {
        cout << "Car engine started." << endl;
    }

    void drive()
    {
        cout << "Car is driving." << endl;
    }
};

// Derived Class - Bike
class Bike : public Vehicle
{
public:
    void startEngine()
    {
        cout << "Bike engine started." << endl;
    }

    void drive()
    {
        cout << "Bike is driving." << endl;
    }
};

// Main Function
int main()
{
    Car c1;
    Bike b1;

    Vehicle *v[2];

    v[0] = &c1;
    v[1] = &b1;

    for (int i = 0; i < 2; i++)
    {
        v[i]->startEngine();
        v[i]->drive();
        cout << endl;
    }

    return 0;
}