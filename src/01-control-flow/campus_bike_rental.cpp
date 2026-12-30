#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string renter_name;
    char bike_code;
    int rental_hours;

    const string bike_types[3] = {"Road Bike", "Mountain Bike", "City Bike"};
    const int hourly_rates[3] = {25000, 20000, 15000};

    cout << "=== CAMPUS BIKE RENTAL ===" << endl;
    cout << "Renter name: ";
    getline(cin, renter_name);

    cout << "Bike code (R=Road, M=Mountain, C=City): ";
    cin >> bike_code;

    int bike_index = -1;
    switch (bike_code) {
        case 'R':
        case 'r':
            bike_index = 0;
            break;
        case 'M':
        case 'm':
            bike_index = 1;
            break;
        case 'C':
        case 'c':
            bike_index = 2;
            break;
        default:
            cout << "Invalid bike code!" << endl;
            return 1;
    }

    cout << "Rental duration (hours): ";
    cin >> rental_hours;

    if (rental_hours <= 0) {
        cout << "Rental duration must be greater than 0 hours!" << endl;
        return 1;
    }

    int base_price = hourly_rates[bike_index] * rental_hours;
    int discount_percent = 0;

    // Duration discount: > 8 hours gets 20%, 5-8 hours gets 10%
    if (rental_hours > 8) {
        discount_percent = 20;
    } else if (rental_hours > 4) {
        discount_percent = 10;
    }

    double discount_amount = base_price * (discount_percent / 100.0);
    double total_price = base_price - discount_amount;
    double cost_per_minute = total_price / (rental_hours * 60.0);

    cout << endl << "===== RENTAL RECEIPT =====" << endl;
    cout << "Renter         : " << renter_name << endl;
    cout << "Bike Type      : " << bike_types[bike_index] << endl;
    cout << "Duration       : " << rental_hours << " hour(s)" << endl;
    cout << "Base Price     : Rp" << base_price << endl;
    cout << fixed << setprecision(2);
    cout << "Discount       : Rp" << discount_amount << " (" << discount_percent << "%)" << endl;
    cout << "Total          : Rp" << total_price << endl;
    cout << "Cost / Minute  : Rp" << cost_per_minute << endl;
    cout << endl << "Thank you, \"" << renter_name << "\"!" << endl;

    return 0;
}
