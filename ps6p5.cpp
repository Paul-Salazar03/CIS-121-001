//
//  ps6p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 30/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{
    // define variables
    char job_code;
    double hours, pay_rate = 0.0, gross_salary;
    
    // input phase
    cout << "Job code (L, J, A): ";
    cin >> job_code;
    cout << "Hours worked: ";
    cin >> hours;
    
    // process phase
    job_code = toupper(job_code);
    
    if (job_code == 'L' && hours > 40)
        pay_rate = 50.00;
    else if (job_code == 'L' && hours <= 40)
        pay_rate = 40.00;
    else if (job_code == 'J' && hours > 60)
        pay_rate = 100.00;
    else if (job_code == 'J' && hours <= 60)
        pay_rate = 75.00;
    else if (job_code == 'A' && hours > 40)
        pay_rate = 25.00;
    else if (job_code == 'A' && hours <= 40)
        pay_rate = 20.00;
    
    gross_salary = hours * pay_rate;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Gross Salary: $" << gross_salary << endl;
    
    return 0;
}
