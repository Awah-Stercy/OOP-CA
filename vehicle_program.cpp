#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
private:
    string brand;
    string model;
    int year;

public:
    // Parameterized constructor
    Vehicle(string b, string m, int y) {
        brand = b;
        model = m;
        year = y;
    }

    // GetInfo method
    virtual string GetInfo() {
        return "Brand: " + brand + ", Model: " + model + ", Year: " + to_string(year);
    }
};

// Derived class: Car
class Car : public Vehicle {
private:
    int numDoors;

public:
    // Constructor
    Car(string b, string m, int y, int doors)
        : Vehicle(b, m, y) {
        numDoors = doors;
    }

    // Overridden GetInfo
    string GetInfo() override {
        return Vehicle::GetInfo() + ", Doors: " + to_string(numDoors);
    }
};

// Derived class: Motorcycle
class Motorcycle : public Vehicle {
private:
    bool hasSidecar;

public:
    // Constructor
    Motorcycle(string b, string m, int y, bool sidecar)
        : Vehicle(b, m, y) {
        hasSidecar = sidecar;
    }

    // Overridden GetInfo
    string GetInfo() override {
        string sidecarInfo = hasSidecar ? "Yes" : "No";
        return Vehicle::GetInfo() + ", Has Sidecar: " + sidecarInfo;
    }
};

// Main function
int main() {
    // Create objects
    Car car1("Toyota", "Corolla", 2020, 4);
    Motorcycle bike1("Yamaha", "R1", 2022, false);

    // Call GetInfo()
    cout << "Car Info:\n" << car1.GetInfo() << endl;
    cout << "\nMotorcycle Info:\n" << bike1.GetInfo() << endl;

    return 0;
}
