#include <iostream>

using namespace std;

int main() {
    int menu_choice, payment_amount;

    // Display machine menu
    cout << "=============// Paddy Vending Machine \\\\=============" << endl;
    cout << "1. \"Kopiko 78\"        Rp10,000" << endl;
    cout << "2. \"KopKen Black Aren\" Rp9,000" << endl;
    cout << "3. 'Le Minerale'       Rp3,000" << endl;
    cout << "4. 'Cleo'              Rp2,000" << endl;

    // Read beverage selection
    cout << "-----------------------------------------------------" << endl;
    cout << "Select your drink (1 - 4): ";
    cin >> menu_choice;

    if (menu_choice < 1 || menu_choice > 4) {
        cout << "Invalid menu selection!" << endl;
        return 0;
    }

    // Read user payment
    cout << "Insert payment amount (Rp): ";
    cin >> payment_amount;
    cout << "-----------------------------------------------------" << endl;

    // Process order based on selected item
    switch (menu_choice) {
        case 1:
            if (payment_amount == 10000) {
                cout << "Your order: \"Kopiko 78\" Rp10,000" << endl;
            } else if (payment_amount > 10000) {
                cout << "Exact payment only!" << endl;
            } else {
                cout << "Insufficient payment amount!" << endl;
            }
            break;

        case 2:
            if (payment_amount == 9000) {
                cout << "Your order: \"KopKen Black Aren\" Rp9,000" << endl;
            } else if (payment_amount > 9000) {
                cout << "Exact payment only!" << endl;
            } else {
                cout << "Insufficient payment amount!" << endl;
            }
            break;

        case 3:
            if (payment_amount == 3000) {
                cout << "Your order: 'Le Minerale' Rp3,000" << endl;
            } else if (payment_amount > 3000) {
                cout << "Exact payment only!" << endl;
            } else {
                cout << "Insufficient payment amount!" << endl;
            }
            break;

        case 4:
            if (payment_amount == 2000) {
                cout << "Your order: 'Cleo' Rp2,000" << endl;
            } else if (payment_amount > 2000) {
                cout << "Exact payment only!" << endl;
            } else {
                cout << "Insufficient payment amount!" << endl;
            }
            break;
    }

    cout << "Thank you!" << endl;
    return 0;
}
