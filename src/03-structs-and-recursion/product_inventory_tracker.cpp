#include <iostream>
#include <string>

using namespace std;

struct Product {
    string name;
    int stock;
    long long unit_price;

    long long total_value() const {
        return static_cast<long long>(stock) * unit_price;
    }
};

int main() {
    const int MAX_PRODUCTS = 20;
    Product products[MAX_PRODUCTS];

    int product_count;
    cout << "Enter number of products (1-" << MAX_PRODUCTS << "): ";
    cin >> product_count;

    if (product_count < 1 || product_count > MAX_PRODUCTS) {
        cout << "Number of products must be between 1 and " << MAX_PRODUCTS << "!" << endl;
        return 1;
    }

    for (int i = 0; i < product_count; i++) {
        cout << endl << "Product #" << (i + 1) << endl;
        cout << "Name       : ";
        cin >> ws;
        getline(cin, products[i].name);

        cout << "Stock      : ";
        cin >> products[i].stock;
        while (products[i].stock < 0) {
            cout << "Stock cannot be negative. Re-enter stock: ";
            cin >> products[i].stock;
        }

        cout << "Unit Price : ";
        cin >> products[i].unit_price;
        while (products[i].unit_price < 0) {
            cout << "Unit price cannot be negative. Re-enter price: ";
            cin >> products[i].unit_price;
        }
    }

    long long total_stock_units = 0;
    int highest_value_idx = 0;

    for (int i = 0; i < product_count; i++) {
        total_stock_units += products[i].stock;
        if (products[i].total_value() > products[highest_value_idx].total_value()) {
            highest_value_idx = i;
        }
    }

    cout << endl << "=== PRODUCT INVENTORY ===" << endl;
    for (int i = 0; i < product_count; i++) {
        cout << (i + 1) << ". " << products[i].name
             << " | stock: " << products[i].stock
             << " | value: Rp" << products[i].total_value() << endl;
    }

    cout << "Total stock across inventory: " << total_stock_units << " unit(s)" << endl;
    cout << "Highest stock value: " << products[highest_value_idx].name
         << " (Rp" << products[highest_value_idx].total_value() << ")" << endl;

    return 0;
}
