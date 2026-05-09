#include <iostream>
using namespace std;

class MyClass {
private:
    static int count; // Static data member
public:
    MyClass() {
        count++;
    }
    static void displayCount() { // Static member function
        cout << "Current Count: " << count << endl;
    }
};

int MyClass::count = 0; // Initialization of static data member

int main() {
    MyClass::displayCount();
    MyClass obj1;
    MyClass::displayCount();
    MyClass obj2, obj3;
    MyClass::displayCount();
    return 0;
}
