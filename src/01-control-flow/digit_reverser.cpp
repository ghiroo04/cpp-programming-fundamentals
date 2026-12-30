#include <iostream>

using namespace std;

int main() {
    long long input_number;
    cout << "Enter a non-negative integer: ";
    cin >> input_number;

    // Validate that the input number is not negative
    if (input_number < 0) {
        cout << "Invalid input: number must be non-negative." << endl;
        return 1;
    }

    long long remaining = input_number;
    long long reversed_number = 0;

    // Reverse digits iteratively using modulo and integer division
    while (remaining > 0) {
        long long last_digit = remaining % 10;
        reversed_number = (reversed_number * 10) + last_digit;
        remaining /= 10;
    }

    cout << "Reversed number: " << reversed_number << endl;
    return 0;
}
