#include<bits/stdc++.h>
using namespace std;

class student{                         //parent class
    public:
        string name;
        int roll_num,age;
};

class application: private student{     //child class
    int application_num=20;
       
};
                                        //when we inhwrit the child class follow this rule while inheriting
int main(){                             //private>protected>public
    student s1;                         
    application a1;                 
    s1.name="prashi";
    a1.application_num=20;       //can't access bcz it's private      
}

//Single	One parent → one child	Person → Student
//Multilevel	Parent → child → grandchild	Person → Student → Graduate
//Multiple	Multiple parents → one child	Camera + Phone → SmartPhone
//Hierarchical	One parent → multiple children	Person → Student, Teacher
//Hybrid	Combination of multiple types	Combined inheritance structures