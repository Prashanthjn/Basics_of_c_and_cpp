#include<bits/stdc++.h>
using namespace std;

class employee{
    public:
        string name;
        int salary;
        void displayemp(){
            cout<<"Employee name: "<<name<<endl;
            cout<<"employee salary :"<<salary<<endl;
           
        }
};
class manager:public employee{
    public:
    string dept;

    void displayman(){
        displayemp();
        cout<<"department name: "<<dept<<endl;
    }
};

int main(){
    manager m1;
    m1.name="prashanth";
    m1.salary=11500;
    m1.dept="cs ds";
    m1.displayman();

    return 0;
}