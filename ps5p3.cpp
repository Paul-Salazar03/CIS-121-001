//
//  ps5p3.cpp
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
    char jbcode;
    double hworked, pay_rate, total;
    
    // Input phase
    cout << "Employee last name: ";
    cin >> lname;
    cout << "Hours worked: ";
    cin >> hworked;
    cout << "Job code (E, J, A, any other code will be assigned to the lowest pay rate): ";
    cin >> jbcode;
    
    // process phase
    jbcode = toupper(jbcode);
    
    if (jbcode == 'E')
        pay_rate = 25.00;
    else if (jbcode == 'J')
        pay_rate = 20.00;
    else if (jbcode == 'A')
        pay_rate = 15.00;
    else
        pay_rate = 15.00;
    
    total = hworked * pay_rate;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Employee last name: " << lname << setw(10) << endl;
    cout << "Hours worked:       " << hworked << setw(10) << endl;
    cout << "Pay rate:          $" << pay_rate << setw(10) << endl;
    cout << "Total earned:      $" << total << setw(10) << endl;
    
    return 0;
}
