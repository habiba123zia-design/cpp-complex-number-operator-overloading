
#include <iostream>
using namespace std;

class Complex
{
private:
    double real;
    double img;

public:
    // Constructor
    Complex(double r = 0, double i = 0)
    {
        real = r;
        img = i;
    }

    // 1. Overload += to add two complex numbers
    Complex &operator+=(const Complex &c)
    {
        real += c.real;
        img += c.img;
        return *this;
    }

    // 2. Overload + to add an integer to the real part
    Complex operator+(int value) const
    {
        return Complex(real + value, img);
    }

    // 3. Overload > to compare real and imaginary parts
    bool operator>(const Complex &c) const
    {
        return (real > c.real && img > c.img);
    }

    // 4. Prefix ++
    Complex &operator++()
    {
        ++real;
        ++img;
        return *this;
    }

    // 4. Postfix ++
    Complex operator++(int)
    {
        Complex temp = *this;
        real++;
        img++;
        return temp;
    }

    // 5. Casting complex to int (returns real part)
    operator int() const
    {
        return (int)real;
    }

    // Display function
    void display() const
    {
        cout << real << " + " << img << "i" << endl;
    }
};

int main()
{
    Complex c1(5, 3);
    Complex c2(2, 1);

    // 1. c1 += c2
    c1 += c2;
    cout << "After += : ";
    c1.display();

    // 2. c1 + 10
    Complex c3 = c1 + 10;
    cout << "After + 10 : ";
    c3.display();

    // 3. c1 > c2
    if (c1 > c2)
        cout << "c1 is greater than c2" << endl;
    else
        cout << "c1 is not greater than c2" << endl;

    // 4. Postfix increment
    Complex c4 = c1++;
    cout << "Postfix c1++ (old value): ";
    c4.display();

    cout << "After postfix increment: ";
    c1.display();

    // Prefix increment
    ++c1;
    cout << "After prefix ++c1: ";
    c1.display();

    // 5. Casting to int
    int x = c1;
    cout << "Integer value = " << x << endl;

    return 0;
}
