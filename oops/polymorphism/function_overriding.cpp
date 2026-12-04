#include<bits/stdc++.h>
using namespace std;

class vehicle
{
    public:
    void start()
    {
        cout<<"Vehicle is starting"<<endl;
    }
};

class car:public vehicle
{
    public:
    void start()
    {
        cout<<"Car is starting with a key"<<endl;
    }
};

class bike:public vehicle
{
    public:
    void start()
    {
        cout<<"Bike is starting with a button"<<endl;
    }
};

int main()
{
    vehicle v1;
    car c1;
    bike b1;

    v1.start();
    c1.start();
    b1.start();

    return 0;
}