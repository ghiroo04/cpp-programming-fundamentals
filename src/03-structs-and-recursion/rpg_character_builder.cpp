#include <iostream>
#include <string>

using namespace std;

bool is_valid_attribute(int value) {
    return value >= 0 && value <= 100;
}

int read_attribute(const string &prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (is_valid_attribute(value)) {
            return value;
        }
        cout << "Invalid value. Please enter a number between 0 and 100." << endl;
    }
}

struct Character {
    string name;
    int strength;
    int intelligence;

    int total_power() const {
        return (2 * strength) + intelligence;
    }

    string determine_class() const {
        int power = total_power();
        if (power >= 150) {
            return "Dragon Knight";
        } else if (power >= 100) {
            return "Rogue";
        } else {
            return "Villager";
        }
    }

    void input_character() {
        cout << "=== Create New Character ===" << endl;
        cout << "Enter name                  : ";
        cin >> ws;
        getline(cin, name);

        strength = read_attribute("Enter strength (0-100)      : ");
        intelligence = read_attribute("Enter intelligence (0-100)  : ");
        cout << endl;
    }

    void display_character() const {
        cout << "=== Character Info ===" << endl;
        cout << "Name        : " << name << endl;
        cout << "Strength    : " << strength << endl;
        cout << "Intelligence: " << intelligence << endl;
        cout << "Total Power : " << total_power() << endl;
        cout << "Class       : " << determine_class() << endl;
    }
};

int main() {
    Character character;
    character.input_character();
    character.display_character();

    return 0;
}
