#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() { // Virtual function enables runtime polymorphism
        cout << "Animal makes a sound" << endl;
    }
    virtual ~Animal() {} // Virtual destructor
};

class Dog : public Animal {
public:
    void sound() override { // Function overriding
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override { // Function overriding
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal *animalPtr;
    
    Animal a;
    Dog d;
    Cat c;

    animalPtr = &a;
    animalPtr->sound(); // Output: Animal makes a sound

    animalPtr = &d;
    animalPtr->sound(); // Output: Dog barks (Runtime Polymorphism)

    animalPtr = &c;
    animalPtr->sound(); // Output: Cat meows (Runtime Polymorphism)

    return 0;
}
