#include<iostream>
using namespace std;

class Simple_Interest {
    int Amount;
    float rate;
    float year;

public:
    Simple_Interest(int Amount = 0,float rate = 0.0f,float year = 0.0f) {
        this->Amount = Amount;
        this->rate = rate;
        this->year = year;
    }

    void Show_Interest() {
        float interest = (Amount * rate * year) / 100;
        cout << "Interest : " << interest << endl;
    }
};

int main() {
    Simple_Interest S1(2000, 7, 10);
    Simple_Interest S2(2000, 7, 15);
    Simple_Interest S3(1000,7.5,8);

    S1.Show_Interest();
    S2.Show_Interest();
    S3.Show_Interest();
}