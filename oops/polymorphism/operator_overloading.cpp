
#include<bits/stdc++.h>
using namespace std;

class Complex {
    public:
    int real, img;

public:
    Complex() {
        real = 0;
        img = 0;
    }

    Complex(int real, int img) {
        this->real = real;
        this->img = img;
    }

    void display() {
        cout << real << " + " << img << "i" << endl;
    }

    Complex operator+(Complex &c) {
        Complex ans;

        ans.real = real + c.real;
        ans.img = img + c.img;

        return ans;
    }
};

int main() {
    Complex c1(4, 6);
    Complex c2(3, 5);

    Complex c3 = c1 + c2;

    c3.display();

    return 0;
}
