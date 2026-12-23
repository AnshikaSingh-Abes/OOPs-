
#include <iostream>
using namespace std;

class Complex
{
public:
    int real, imag;
    void get()
    {
        cin >> real >> imag;
    }

    void show()
    {
        cout << real << " + " << imag << "i" << endl;
    }

    Complex operator +(Complex c)
    {
        Complex t;
        t.real = real + c.real;
        t.imag = imag + c.imag;
        return t;
    }

    Complex operator ++()
    {
        ++real;
        ++imag;
        return *this;
    }
};

int main()
{
    Complex c1, c2, c3;

    cout << "Enter first complex number: ";
    c1.get();

    cout << "Enter second complex number: ";
    c2.get();
    c3 = c1 + c2;
    cout << "Addition: ";
    c3.show();

    ++c1;

    cout << "After Increment: ";
    c1.show();

    return 0;
}
