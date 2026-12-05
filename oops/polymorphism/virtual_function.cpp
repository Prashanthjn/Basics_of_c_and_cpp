#include <bits/stdc++.h>
using namespace std;

class Vehicle {
public:
    virtual void start() {
        cout << "Vehicle is starting" << endl;
    }
};

class Car : public Vehicle {
public:
    void start() override {
        cout << "Car is starting with a key" << endl;
    }
};

class Bike : public Vehicle {
public:
    void start() override {
        cout << "Bike is starting with a button" << endl;
    }
};

int main() {
    Vehicle* v;

    Vehicle v1;
    Car c1;
    Bike b1;

    v = &v1;
    v->start();

    v = &c1;
    v->start();

    v = &b1;
    v->start();

    return 0;
}

