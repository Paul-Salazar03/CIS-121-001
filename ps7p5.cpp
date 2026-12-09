//
//  ps7p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/10/26.
//
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    string last_name;
    int credit_hours;
    char district_code; // 'I' for In-district, 'O' for Out-of-district
    double tuition_owed;
    double total_tuition = 0.0;
    int total_credits = 0;
    int student_count = 0;

    cout << "Enter student last name (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> last_name;
    cout << "Enter credit hours: ";
    cin >> credit_hours;
    cout << "Enter district code (I for In-district, O for Out-of-district): ";
    cin >> district_code;

    while (!cin.eof()) {
    if (district_code == 'I' || district_code == 'i')
        tuition_owed = credit_hours * 250.0;
    else
        tuition_owed = credit_hours * 550.0;
        
    total_tuition = total_tuition + tuition_owed;
    total_credits = total_credits + credit_hours;
    student_count = student_count + 1;

        
        cout << setprecision(2) << fixed;
        cout << "Student Last Name:  " << last_name << endl;
        cout << "Tuition Owed:      $" << tuition_owed << endl;

        
        cout << "Enter student last name (Enter Ctrl+Z then Press Enter to stop): ";
        cin >> last_name;
        cout << "Enter credit hours: ";
        cin >> credit_hours;
        cout << "Enter district code (I / O): ";
        cin >> district_code;
    }

    cout << setprecision(2) << fixed;
    cout << "Total Tuition Owed:        $" << total_tuition << endl;
    cout << "Total Credit Hours Taken:   " << total_credits << endl;
    cout << "Total Number of Students:   " << student_count << endl;
    
    return 0;
}
