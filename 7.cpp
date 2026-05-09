#include <iostream>
using namespace std;

class Complex {
private:
    double real, imag;
public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}

    // Overloading +
    Complex operator+(const Complex& other) {
        return Complex(real + other.real, imag + other.imag);
    }

    // Overloading -
    Complex operator-(const Complex& other) {
        return Complex(real - other.real, imag - other.imag);
    }

    // Overloading ++ (Prefix)
    Complex& operator++() {
        ++real;
        ++imag;
        return *this;
    }

    // Overloading ++ (Postfix)
    Complex operator++(int) {
        Complex temp = *this;
        real++;
        imag++;
        return temp;
    }

    // Overloading ==
    bool operator==(const Complex& other) {
        return (real == other.real && imag == other.imag);
    }

    // Overloading <<
    friend ostream& operator<<(ostream& os, const Complex& obj);
};

ostream& operator<<(ostream& os, const Complex& obj) {
    os << obj.real << (obj.imag >= 0 ? "+" : "") << obj.imag << "i";
    return os;
}

int main() {
    Complex c1(3.0, 4.0), c2(1.0, 2.0);
    
    Complex c3 = c1 + c2;
    cout << "c1 + c2 = " << c3 << endl;

    Complex c4 = c1 - c2;
    cout << "c1 - c2 = " << c4 << endl;

    cout << "c1 == c2 : " << (c1 == c2 ? "True" : "False") << endl;

    cout << "++c1 = " << ++c1 << endl;
    cout << "c1++ = " << c1++ << " (after postfix c1: " << c1 << ")" << endl;

    return 0;
}
