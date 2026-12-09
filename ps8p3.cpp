//
//  ps8p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 14/10/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
double compTuition(double credits)
{
    double tuition;
    tuition = credits * 250.0;
    return tuition;
}
int main()
{
    string lname;
    double credits, tuition;
    double totalTuition = 0.0;
    int countStudents = 0;
    
    while (!cin.eof())
    {
    cout << "Student last name (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> lname;
    cout << "Enter credits taken: ";
    cin >> credits;
        
        tuition = compTuition(credits);
        
    cout << setprecision(2) << fixed;
    cout << "Student Last Name: " << lname << endl;
    cout << "Credits Taken:     " << credits << endl;
    cout << "Tuition Owed:     $" << tuition << endl;
        
        totalTuition = totalTuition + tuition;
        countStudents = countStudents + 1;
    }
    cout << setprecision(2) << fixed;
    cout << "Total number of students: " << countStudents << endl;
    cout << "Sum of tuition owed:     $" << totalTuition << endl;
    
    return 0;
}
