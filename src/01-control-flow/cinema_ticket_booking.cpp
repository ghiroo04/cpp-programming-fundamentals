#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string customer_name;
    char day_code;
    int studio_choice, ticket_count;

    const int weekend_surcharge = 10000;
    const int studio_prices[3] = {45000, 60000, 80000};
    const string studio_names[3] = {"Regular", "Dolby Atmos", "IMAX"};

    cout << "=== CINEMA TICKET BOOKING ===" << endl;
    cout << "Customer name: ";
    getline(cin, customer_name);

    cout << "Select studio (1=Regular, 2=Dolby Atmos, 3=IMAX): ";
    cin >> studio_choice;

    if (studio_choice < 1 || studio_choice > 3) {
        cout << "Selected studio is unavailable!" << endl;
        return 1;
    }

    cout << "Number of tickets (1-10): ";
    cin >> ticket_count;

    if (ticket_count < 1 || ticket_count > 10) {
        cout << "Number of tickets must be between 1 and 10!" << endl;
        return 1;
    }

    cout << "Day type (E=Weekend, any other key=Weekday): ";
    cin >> day_code;
    cout << endl;

    bool is_weekend = (day_code == 'E' || day_code == 'e');
    int unit_price = studio_prices[studio_choice - 1];
    if (is_weekend) {
        unit_price += weekend_surcharge;
    }

    double subtotal = static_cast<double>(ticket_count) * unit_price;
    int discount_percent = 0;

    if (ticket_count >= 6) {
        discount_percent = 12;
    } else if (ticket_count >= 3) {
        discount_percent = 5;
    }

    double discount_amount = subtotal * discount_percent / 100.0;
    double discounted_subtotal = subtotal - discount_amount;
    double tax = discounted_subtotal * 0.075;
    double total_payment = discounted_subtotal + tax;
    int loyalty_points = static_cast<int>(total_payment) / 10000;

    cout << "===== E-TICKET RECEIPT =====" << endl;
    cout << "Customer           : " << customer_name << endl;
    cout << "Studio             : " << studio_names[studio_choice - 1] << endl;
    cout << "Day Type           : " << (is_weekend ? "Weekend" : "Weekday") << endl;
    cout << "Tickets            : " << ticket_count << endl;
    cout << fixed << setprecision(2);
    cout << "Subtotal           : Rp" << subtotal << endl;

    if (discount_percent > 0) {
        cout << "Discount           : Rp" << discount_amount
             << " (" << discount_percent << "%)" << endl;
    } else {
        cout << "Discount           : Rp0.00" << endl;
    }

    cout << "Tax (7.5%)         : Rp" << tax << endl;
    cout << "Total Payment      : Rp" << total_payment << endl;
    cout << "Loyalty Points     : " << loyalty_points << endl;

    return 0;
}
