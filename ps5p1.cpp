//
//  ps5p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 21/09/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
    // define variables
    string lname;
    double scr;
    char lg;
    
    // input phase
    cout << "Student last name ";
    cin >> lname;
    cout << "Score in the exam ";
    cin >> scr;
    
    // process phase
    if (scr >= 90)
        lg = 'A';
    else if (scr >= 80)
        lg = 'B';
    else if (scr >= 70)
        lg = 'C';
    else if (scr >= 60)
        lg = 'D';
    else
        lg = 'F';
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Sudent last name:      " << lname << setw(10) << endl;
    cout << "Letter grade on exam:  " << lg << setw(10) << endl;
    
    return 0;
}
