#include<bits/stdc++.h>
using namespace std;

class engine{
    public:
    void startEngine(){
        cout<<"Engine started"<<endl;
    }
};

class MusicSystem{
    public:
        void playMusic(){
            cout<<"Music playing"<<endl;
        }
};

class Car:public engine, public MusicSystem{
    public:
        void drive(){
            cout<<"car is driving"<<endl;
        }
};

int main(){
    Car c1;
    c1.startEngine();
    c1.playMusic();
    c1.drive();

    return 0;
}