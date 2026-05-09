#include <iostream>
using namespace std;

// Base class
class A {
public:
    A() { cout << "Class A Constructor\n"; }
    void displayA() { cout << "This is class A\n"; }
};

// 1. Single Inheritance: B inherits A
class B : public A {
public:
    B() { cout << "Class B Constructor\n"; }
    void displayB() { cout << "This is class B\n"; }
};

// 2. Multilevel Inheritance: C inherits B (which inherits A)
class C : public B {
public:
    C() { cout << "Class C Constructor\n"; }
    void displayC() { cout << "This is class C\n"; }
};

// Another base class
class D {
public:
    D() { cout << "Class D Constructor\n"; }
    void displayD() { cout << "This is class D\n"; }
};

// 3. Multiple Inheritance: E inherits A and D
class E : public A, public D {
public:
    E() { cout << "Class E Constructor\n"; }
    void displayE() { cout << "This is class E\n"; }
};

// 4. Hierarchical Inheritance: B and F both inherit from A
class F : public A {
public:
    F() { cout << "Class F Constructor\n"; }
    void displayF() { cout << "This is class F\n"; }
};

// 5. Hybrid Inheritance: Combining Multiple and Multilevel/Hierarchical
// G inherits C and D
class G : public C, public D {
public:
    G() { cout << "Class G Constructor\n"; }
    void displayG() { cout << "This is class G\n"; }
};

int main() {
    cout << "--- Single Inheritance ---\n";
    B objB;
    objB.displayA();
    objB.displayB();

    cout << "\n--- Multilevel Inheritance ---\n";
    C objC;
    objC.displayA();
    objC.displayB();
    objC.displayC();

    cout << "\n--- Multiple Inheritance ---\n";
    E objE;
    objE.displayA();
    objE.displayD();
    objE.displayE();

    cout << "\n--- Hierarchical Inheritance ---\n";
    F objF;
    objF.displayA();
    objF.displayF();

    cout << "\n--- Hybrid Inheritance ---\n";
    G objG;
    objG.displayA();
    objG.displayC();
    objG.displayD();
    objG.displayG();

    return 0;
}
