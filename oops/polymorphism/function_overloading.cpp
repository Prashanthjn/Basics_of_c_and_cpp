//compile time overloading type1 --> function overloading
#include<bits/stdc++.h>
using namespace std;

class Area{
    public:
    double calculateArea(double rad){   //function overloading
        return 3.14*rad*rad;
    }
    int calculateArea(int l,int b){
        return l*b;
    }
    int calculateArea(int side){
        return side*side;
    }
};



int main()
{
    Area a1;
    cout << a1.calculateArea(5.0) << endl;
    cout << a1.calculateArea(10, 5) << endl;
    cout << a1.calculateArea(4) << endl;
}