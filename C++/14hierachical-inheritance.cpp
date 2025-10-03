#include <iostream>
using namespace std;

// Base class
class Vehicle {
public:
    string brand;
    void setBrand(string b) { brand = b; }
    void showBrand() { cout << "Brand: " << brand << endl; }
};

// Derived class 1
class Car : public Vehicle {
public:
    int doors;
    void setDoors(int d) { doors = d; }
    void showDoors() { cout << "Number of doors: " << doors << endl; }
};

// Derived class 2
class Bike : public Vehicle {
public:
    bool hasCarrier;
    void setCarrier(bool c) { hasCarrier = c; }
    void showCarrier() { 
        cout << "Has carrier: " << (hasCarrier ? "Yes" : "No") << endl; 
    }
};

int main() {
    Car c1;
    c1.setBrand("Toyota");
    c1.setDoors(4);
    c1.showBrand();
    c1.showDoors();

    cout << "----------------" << endl;

    Bike b1;
    b1.setBrand("Honda");
    b1.setCarrier(true);
    b1.showBrand();
    b1.showCarrier();

    return 0;
}
