#include <iostream>
using namespace std;

class DynamicArray {
    int *arr;
    int size;
public:
    DynamicArray(int s) {
        size = s;
        // Dynamic initialization
        arr = new int[size];
        for (int i = 0; i < size; i++) {
            arr[i] = i + 1; 
        }
        cout << "DynamicArray initialized dynamically with size " << size << endl;
    }
    void display() {
        cout << "Elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    ~DynamicArray() {
        delete[] arr; // free allocated memory
    }
};

int main() {
    int s;
    cout << "Enter size of array: ";
    cin >> s;
    DynamicArray d(s);
    d.display();
    return 0;
}
