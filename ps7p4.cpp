//
//  ps7p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/10/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // define variables
    double hours_worked, pay_rate, total_payroll;
    double gross_pay, ot_pay, reg_pay;
    double avg_pay;
    int no_of_employees;
    string lname, job_code;
    
    // before the loop
    no_of_employees = 0;
    total_payroll = 0;
    
    cout << "Enter employee last name, ctl+z to stop ";
    cin >> lname;
    
    while (!cin.eof())
    {
        cout << "Enter the employee's job code (A,J or L) ";
        cin >> job_code;
        cout << "Enter hours worked this week";
        cin >> hours_worked;
        
        if (job_code == "L" || job_code == "l")
            pay_rate = 25.00;
        else if (job_code == "A" || job_code == "a")
            pay_rate = 30.00;
        else
            pay_rate = 50.00;
        
        if (hours_worked > 40)
        {
            reg_pay = 40 * pay_rate;
            ot_pay = (hours_worked - 40) * pay_rate * 1.5;
        }
        else
        {
            ot_pay = 0;
            reg_pay = hours_worked * pay_rate;
        }
        
        gross_pay = ot_pay + reg_pay;
        
        no_of_employees = no_of_employees + 1;
        total_payroll = total_payroll + gross_pay;
        
        cout << setprecision(2) << fixed;
        cout << "Employee:     " << lname << endl;
        cout << "Job code:     " << job_code << endl;
        cout << "Hours worked: " << hours_worked << endl;
        cout << "Gross pay:   $" << gross_pay << endl;
        
        cout << "Enter employee last name, ctl+z to stop";
        cin >> lname;
        
    } // end of the loop
    
    // after the loop
    avg_pay = total_payroll / no_of_employees;
    cout << "Number of employees: " << setw(10) << no_of_employees << endl;
    cout << "Total payroll:      $" << setw(10) << total_payroll << endl;
    cout << "Average Salary:     $" << setw(10) << avg_pay << endl;
    
    return 0;
    
} // end of main
