#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    const int MAX_READINGS = 5;
    const int ALERT_THRESHOLD = 30;

    int temperatures[MAX_READINGS];
    int count = 0;
    int menu_choice = -1;
    bool is_running = true;

    cout << "=== SERVER ROOM TEMPERATURE MONITOR ===" << endl;

    do {
        cout << "Menu: [1] Add [2] Display [3] Statistics [0] Exit" << endl;
        cout << "Select option: ";
        cin >> menu_choice;

        switch (menu_choice) {
            case 1:
                if (count == MAX_READINGS) {
                    cout << "Storage full (maximum " << MAX_READINGS << " readings)!" << endl;
                } else {
                    int temp_celsius;
                    cout << "Temperature (C): ";
                    cin >> temp_celsius;
                    temperatures[count] = temp_celsius;
                    count++;
                    cout << "Reading #" << count << " saved." << endl;
                }
                cout << endl;
                break;

            case 2:
                if (count == 0) {
                    cout << "No temperature data recorded yet." << endl;
                } else {
                    for (int i = 0; i < count; i++) {
                        cout << "Reading #" << (i + 1) << ": " << temperatures[i] << " C";
                        if (temperatures[i] > ALERT_THRESHOLD) {
                            cout << " <-- exceeds threshold";
                        }
                        cout << endl;
                    }
                }
                cout << endl;
                break;

            case 3:
                if (count == 0) {
                    cout << "No temperature data recorded yet." << endl;
                } else {
                    int total_temp = 0;
                    int above_threshold = 0;
                    int min_temp = temperatures[0];
                    int max_temp = temperatures[0];

                    for (int i = 0; i < count; i++) {
                        total_temp += temperatures[i];
                        if (temperatures[i] > ALERT_THRESHOLD) {
                            above_threshold++;
                        }
                        if (temperatures[i] < min_temp) {
                            min_temp = temperatures[i];
                        }
                        if (temperatures[i] > max_temp) {
                            max_temp = temperatures[i];
                        }
                    }

                    double average_temp = static_cast<double>(total_temp) / count;

                    cout << "Lowest     : " << min_temp << " C" << endl;
                    cout << "Highest    : " << max_temp << " C" << endl;
                    cout << fixed << setprecision(2);
                    cout << "Average    : " << average_temp << " C" << endl;
                    cout << "Above 30 C : " << above_threshold << " reading(s)" << endl;
                }
                cout << endl;
                break;

            case 0:
                is_running = false;
                cout << "Program terminated." << endl;
                break;

            default:
                cout << "Invalid menu option!" << endl << endl;
                break;
        }
    } while (is_running);

    return 0;
}
