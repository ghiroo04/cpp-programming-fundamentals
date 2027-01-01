#include <iostream>
#include <string>

using namespace std;

// Global Hero Analyst (GHA)
// Calculating and ranking superheroes based on weighted attributes

float calculate_strength_score(float power) {
    return 0.5f * power;
}

float calculate_speed_score(float speed) {
    return 0.3f * speed;
}

float calculate_intelligence_score(float intelligence) {
    return 0.2f * intelligence;
}

float calculate_total_power(float power, float speed, float intelligence) {
    return calculate_strength_score(power) +
           calculate_speed_score(speed) +
           calculate_intelligence_score(intelligence);
}

bool is_valid_stat(float value) {
    return value >= 0.0f && value <= 100.0f;
}

float read_validated_stat(const string &label) {
    float value;
    while (true) {
        cout << label;
        cin >> value;
        if (is_valid_stat(value)) {
            return value;
        }
        cout << "Value must be between 0 and 100. Please try again." << endl;
    }
}

string determine_hero_rank(float total_power) {
    if (total_power >= 90.0f) {
        return "Legendary Hero";
    } else if (total_power >= 75.0f) {
        return "Elite Hero";
    } else if (total_power >= 50.0f) {
        return "Pro Hero";
    } else if (total_power >= 30.0f) {
        return "Trainee Hero";
    } else {
        return "Rookie Hero";
    }
}

void print_main_banner() {
    cout << "===== SUPERHERO POWER METER =====" << endl << endl;
}

void print_report_banner() {
    cout << "====== HERO POWER REPORT ======" << endl << endl;
}

void print_hero_report(const string &name, float total_power, const string &rank) {
    cout << "Hero        : " << name << endl;
    cout << "Total power : " << total_power << endl;
    cout << "Rank        : " << rank << endl << endl;
}

int main() {
    const int MAX_HEROES = 100;
    print_main_banner();

    int hero_count;
    cout << "How many heroes (1-" << MAX_HEROES << ")? ";
    cin >> hero_count;

    if (hero_count <= 0 || hero_count > MAX_HEROES) {
        cout << "The number of heroes must be between 1 and " << MAX_HEROES << "." << endl;
        return 1;
    }

    string hero_names[MAX_HEROES];
    float power_stats[MAX_HEROES];
    float speed_stats[MAX_HEROES];
    float intelligence_stats[MAX_HEROES];

    cout << endl;

    for (int i = 0; i < hero_count; i++) {
        cout << "Enter hero name       : ";
        cin >> ws;
        getline(cin, hero_names[i]);

        power_stats[i] = read_validated_stat("Power (0-100)         : ");
        speed_stats[i] = read_validated_stat("Speed (0-100)         : ");
        intelligence_stats[i] = read_validated_stat("Intelligence (0-100)  : ");
        cout << endl;
    }

    print_report_banner();

    for (int i = 0; i < hero_count; i++) {
        float total_power = calculate_total_power(
            power_stats[i], speed_stats[i], intelligence_stats[i]
        );
        string rank = determine_hero_rank(total_power);
        print_hero_report(hero_names[i], total_power, rank);
    }

    return 0;
}
