#include <iostream>
using namespace std;

int main() {
    double amount, rate = 0.85;
    char choice;

    cout << "Convert (U)SD to EUR or (E)UR to USD? ";
    cin >> choice;
    cout << "Enter amount: ";
    cin >> amount;

    if (choice == 'U' || choice == 'u')
        cout << "In EUR: " << amount * rate << endl;
    else if (choice == 'E' || choice == 'e')
        cout << "In USD: " << amount / rate << endl;
    else
        cout << "Invalid option\n";

    return 0;
}
