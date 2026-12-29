#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

bool is_valid_score(int score) {
    return score >= 0 && score <= 100;
}

int main() {
    // Student profile data
    string full_name, student_id, study_program;
    int enrollment_year, current_year;

    // Assessment scores
    int quiz_score, assignment_score, midterm_score, final_score;

    cout << "Enter Full Name: ";
    getline(cin, full_name);

    cout << "Enter Student ID: ";
    getline(cin, student_id);

    cout << "Enter Study Program: ";
    getline(cin, study_program);

    cout << "Enter Enrollment Year: ";
    cin >> enrollment_year;

    cout << "Enter Current Academic Year: ";
    cin >> current_year;

    if (enrollment_year <= 1900 || current_year < enrollment_year) {
        cout << "Invalid academic year input!" << endl;
        return 1;
    }

    cout << "Enter Quiz Score (0-100): ";
    cin >> quiz_score;
    cout << "Enter Assignment Score (0-100): ";
    cin >> assignment_score;
    cout << "Enter Midterm Score (0-100): ";
    cin >> midterm_score;
    cout << "Enter Final Exam Score (0-100): ";
    cin >> final_score;

    if (!is_valid_score(quiz_score) || !is_valid_score(assignment_score) ||
        !is_valid_score(midterm_score) || !is_valid_score(final_score)) {
        cout << "All assessment scores must be between 0 and 100!" << endl;
        return 1;
    }

    // Weighted final score: Quiz 15%, Assignment 25%, Midterm 25%, Final 35%
    double final_grade = (quiz_score * 0.15) + (assignment_score * 0.25) +
                         (midterm_score * 0.25) + (final_score * 0.35);

    int study_year = current_year - enrollment_year + 1;
    double average_score = (quiz_score + assignment_score + midterm_score + final_score) / 4.0;

    cout << endl;
    cout << "===============================" << endl;
    cout << "        ACADEMIC REPORT        " << endl;
    cout << "===============================" << endl;
    cout << "Name            : " << full_name << endl;
    cout << "Student ID      : " << student_id << endl;
    cout << "Study Program   : " << study_program << endl;
    cout << "Enrollment Year : " << enrollment_year << endl;
    cout << "Study Year      : Year " << study_year << endl;
    cout << "-------------------------------" << endl;
    cout << "Assessment Scores" << endl;
    cout << "Quiz            : " << quiz_score << endl;
    cout << "Assignment      : " << assignment_score << endl;
    cout << "Midterm Exam    : " << midterm_score << endl;
    cout << "Final Exam      : " << final_score << endl;
    cout << "-------------------------------" << endl;
    cout << fixed << setprecision(2);
    cout << "Average Score   : " << average_score << endl;
    cout << "Weighted Grade  : " << final_grade << endl;
    cout << "===============================" << endl;

    return 0;
}
