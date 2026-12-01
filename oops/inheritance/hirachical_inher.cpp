#include<bits/stdc++.h>
using namespace std;

class Person{
    public:
        string name;
        int age;

        void DisplayPerson(){
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
        }
};

class Student:public Person{
    public:
        int marks;

        void DisplayStudents(){
            cout<<"student details\n";
            DisplayPerson();
            cout<<"Marks: "<<marks<<endl;
        }
};

class Teacher:public Person{
    public:
        string subject;

        void DisplayTeacher(){
            cout<<"teachers details\n";
            DisplayPerson();
            cout<<"Subject: "<<subject<<endl;
        }
};

int main(){
    Student s1;
    s1.name="Prashi";
    s1.age=20;
    s1.marks=39;
    s1.DisplayStudents();

    Teacher t1;
    t1.name="fernandes";
    t1.age=40;
    t1.subject="math";
    t1.DisplayTeacher();
    return 0;
}