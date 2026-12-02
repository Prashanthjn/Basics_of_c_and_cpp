#include<bits/stdc++.h>
using namespace std;

class Employee{
    public:
        string name;

        void disName(){
            cout<<"name: "<<name<<endl;
        }
};
class Developer:virtual public Employee{
    public:
    string codingLang;
    void displayDev(){
        cout<<"coding language: "<<codingLang<<endl;
    }    

};

class manager:virtual public Employee{
    public:
        int teamsize;
        void displayManager(){
            cout<<"team size: "<<teamsize<<endl;
        }
};

class Teamlead:public Developer,public manager{
    public:
    string projectName;
    void displayTeamLead(){
        disName();
        displayDev();
        displayManager();
        cout<<"project name :"<<projectName<<endl;
    }
};

int main(){
    Teamlead t1;
    t1.name="prashi";
    t1.codingLang="c++";
    t1.teamsize=6;
    t1.projectName="Banking System";
    t1.displayTeamLead();
    return 0;
}