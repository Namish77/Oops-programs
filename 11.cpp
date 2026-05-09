#include <iostream>
#include <string>
using namespace std;

// Engine class
class Engine {
private:
    int horsepower;
    string type;
public:
    Engine(int hp, string t) : horsepower(hp), type(t) {}
    void start() {
        cout << type << " Engine with " << horsepower << " HP started." << endl;
    }
};

// Car class containing Engine (Containership / Composition)
class Car {
private:
    string model;
    Engine engine; // Object of Engine class inside Car class
public:
    Car(string m, int hp, string t) : model(m), engine(hp, t) {}
    
    void startCar() {
        cout << "Starting " << model << "..." << endl;
        engine.start(); // Calling contained object's method
        cout << model << " is ready to drive!" << endl;
    }
};

int main() {
    Car myCar("Mustang", 450, "V8");
    myCar.startCar();

    return 0;
}
