//
//  ps10p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/11/26.
//
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
void comptuition(double credit_hours, double financial_aid, double& tuition, double& tuition_owed);
int main()
{
    // define variables
    string lname;
    double credit_hours, financial_aid, tuition, tuition_owed;
    double totaltuitionowed = 0.0;
    int count = 0;
    double avgtuitionowed = 0.0;
    
    cout << "Enter student's last name (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> lname;
    
    while (!cin.eof())
{
    cout << "Enter credit hours: ";
    cin >> credit_hours;
    cout << "Enter financial aid: ";
    cin >> financial_aid;
        
    comptuition(credit_hours, financial_aid, tuition, tuition_owed);
        
    totaltuitionowed = totaltuitionowed + tuition_owed;
    count = count + 1;
        
    cout << setprecision(2) << fixed;
    cout << "Last Name:     " << setw(10) << lname << endl;
    cout << "Tuition:      $" << setw(10) << tuition << endl;
    cout << "Tuition Owed: $" << setw(10) << tuition_owed << endl;
    cout << endl;
        
    cout << "Enter student's last name (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> lname;
} // end of loop
    
    avgtuitionowed = totaltuitionowed / count;
    
    cout << setprecision(2) << fixed;
    cout << "Total Tuition Owed:     $" << setw(10) << totaltuitionowed << endl;
    cout << "Count of entries:        " <<  setw(10) << count << endl;
    cout << "Average Amount Owed:    $" << setw(10) << avgtuitionowed << endl;
    
    return 0;
} // end of main

void comptuition(double credit_hours, double financial_aid, double& tuition, double& tuition_owed)
{
    tuition = credit_hours * 250.0;
    tuition_owed = tuition - financial_aid;
}
