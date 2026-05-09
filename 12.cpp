#include <iostream>
using namespace std;

class CurrencyConverter {
public:
    void usdToInr(double amount) {
        cout << "$" << amount << " = ₹" << amount * 83.2 << endl;
    }
    void inrToUsd(double amount) {
        cout << "₹" << amount << " = $" << amount / 83.2 << endl;
    }
    void eurToInr(double amount) {
        cout << "€" << amount << " = ₹" << amount * 89.5 << endl;
    }
    void inrToEur(double amount) {
        cout << "₹" << amount << " = €" << amount / 89.5 << endl;
    }
};

int main() {
    CurrencyConverter converter;
    int choice;
    double amount;

    do {
        cout << "\n=== Currency Converter Menu ===\n";
        cout << "1. USD to INR\n";
        cout << "2. INR to USD\n";
        cout << "3. EUR to INR\n";
        cout << "4. INR to EUR\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter amount: ";
            cin >> amount;
        }

        switch (choice) {
            case 1: converter.usdToInr(amount); break;
            case 2: converter.inrToUsd(amount); break;
            case 3: converter.eurToInr(amount); break;
            case 4: converter.inrToEur(amount); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
