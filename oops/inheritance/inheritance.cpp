#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person
{
public:
    int marks;

    void displayStudent()
    {
        displayPerson();
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1;

    s1.name = "Prashanth";
    s1.age = 21;
    s1.marks = 85;

    s1.displayStudent();

    return 0;
}