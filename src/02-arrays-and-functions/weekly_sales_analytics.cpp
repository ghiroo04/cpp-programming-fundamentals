#include <iostream>
#include <string>

using namespace std;

const int STORES = 3;
const int WEEKS = 4;

// Calculate total sales for a single store
int calculate_store_total(const int sales[][WEEKS], int store_idx) {
    int total = 0;
    for (int week = 0; week < WEEKS; week++) {
        total += sales[store_idx][week];
    }
    return total;
}

// Calculate total sales across all stores for a single week
int calculate_week_total(const int sales[][WEEKS], int week_idx) {
    int total = 0;
    for (int store = 0; store < STORES; store++) {
        total += sales[store][week_idx];
    }
    return total;
}

// Overloaded helper: return the larger of two integers
int max_value(int a, int b) {
    return (a > b) ? a : b;
}

// Overloaded helper: return the maximum value in a 1D integer array
int max_value(const int arr[], int n) {
    int current_max = arr[0];
    for (int i = 1; i < n; i++) {
        current_max = max_value(current_max, arr[i]);
    }
    return current_max;
}

// Locate overall peak weekly sale across all stores (pass-by-reference)
void find_peak_record(const int sales[][WEEKS], int &best_store, int &best_week) {
    int highest = sales[0][0];
    best_store = 0;
    best_week = 0;

    for (int i = 0; i < STORES; i++) {
        for (int j = 0; j < WEEKS; j++) {
            if (sales[i][j] > highest) {
                highest = sales[i][j];
                best_store = i;
                best_week = j;
            }
        }
    }
}

// Find the top-performing store index for a given 0-based week
int find_top_store_in_week(const int sales[][WEEKS], int week_idx) {
    int best_store = 0;
    int highest = sales[0][week_idx];

    for (int i = 1; i < STORES; i++) {
        if (sales[i][week_idx] > highest) {
            highest = sales[i][week_idx];
            best_store = i;
        }
    }
    return best_store;
}

int main() {
    string store_names[STORES] = {"Store A", "Store B", "Store C"};
    int sales[STORES][WEEKS] = {
        {120, 95, 140, 110},
        {80, 130, 90, 105},
        {150, 70, 115, 128}
    };

    cout << "=== WEEKLY SALES SUMMARY (units) ===" << endl;
    for (int i = 0; i < STORES; i++) {
        cout << store_names[i] << ": ";
        for (int j = 0; j < WEEKS; j++) {
            cout << sales[i][j] << " ";
        }
        cout << "| total: " << calculate_store_total(sales, i) << endl;
    }

    cout << endl << "Total sales per week:" << endl;
    int peak_week = 0;
    int highest_week_total = calculate_week_total(sales, 0);

    for (int j = 0; j < WEEKS; j++) {
        int weekly_sum = calculate_week_total(sales, j);
        cout << "Week " << (j + 1) << ": " << weekly_sum << endl;

        if (weekly_sum > highest_week_total) {
            highest_week_total = weekly_sum;
            peak_week = j;
        }
    }
    cout << "Best-selling week: Week " << (peak_week + 1) << endl;

    cout << endl << "Peak single-week sales per store:" << endl;
    for (int i = 0; i < STORES; i++) {
        cout << store_names[i] << ": " << max_value(sales[i], WEEKS) << " units" << endl;
    }

    int record_store = 0, record_week = 0;
    find_peak_record(sales, record_store, record_week);
    cout << endl << "All-time highest record: " << sales[record_store][record_week]
         << " units (" << store_names[record_store] << ", Week " << (record_week + 1) << ")" << endl;

    int query_week;
    cout << "Inspect week number (1-" << WEEKS << "): ";
    cin >> query_week;

    if (query_week < 1 || query_week > WEEKS) {
        cout << "Invalid week number!" << endl;
        return 1;
    }

    int week_idx = query_week - 1;
    int top_store = find_top_store_in_week(sales, week_idx);
    cout << "Top store in Week " << query_week << ": " << store_names[top_store]
         << " (" << sales[top_store][week_idx] << " units)" << endl;

    return 0;
}
