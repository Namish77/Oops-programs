#include <iostream>
using namespace std;

class Box {
private:
    double length, width, height;
public:
    // Default Constructor
    Box() {
        length = 1.0; width = 1.0; height = 1.0;
        cout << "Default constructor called" << endl;
    }
    // Parameterized Constructor
    Box(double l, double w, double h) {
        length = l; width = w; height = h;
        cout << "Parameterized constructor called" << endl;
    }
    // Copy Constructor
    Box(const Box &b) {
        length = b.length;
        width = b.width;
        height = b.height;
        cout << "Copy constructor called" << endl;
    }
    // Overloaded Constructor (2 arguments)
    Box(double l, double w) {
        length = l; width = w; height = 1.0;
        cout << "Overloaded constructor (2 args) called" << endl;
    }
    double volume() {
        return length * width * height;
    }
};

int main() {
    Box b1;
    cout << "Volume of b1: " << b1.volume() << "\n\n";

    Box b2(3.0, 4.0, 5.0);
    cout << "Volume of b2: " << b2.volume() << "\n\n";

    Box b3 = b2;
    cout << "Volume of b3: " << b3.volume() << "\n\n";

    Box b4(5.0, 6.0);
    cout << "Volume of b4: " << b4.volume() << "\n\n";

    return 0;
}
