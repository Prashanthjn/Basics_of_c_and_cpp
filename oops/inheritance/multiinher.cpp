#include<bits/stdc++.h>
using namespace std;

class vehicle{
    public:
     string brand;

     void displayvehicle(){
        cout<<"vehicle name :"<<brand<<endl;
     }
};

class car:public vehicle{
    public:
        string model;
        
        void displaycar(){
            displayvehicle();
            cout<<"car model ;"<<model<<endl;
        }
};

class electriccar:public car{
    public:
        int battrycap;
        void displayelectriccar(){
            displaycar();
            cout<<"battery Capacity :"<<battrycap<<endl;
        }
};

int main(){
    electriccar e1;
    e1.brand="Tesla";
    e1.model="Model 3";
    e1.battrycap=75;

    e1.displayelectriccar();

    return 0;
}