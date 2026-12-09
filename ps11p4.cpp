//
//  ps11p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 9/11/26.
//
#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;
void computepay(double annualsalary, double& biweeklypay)
{
    biweeklypay = annualsalary / 26;
}
int main()
{
    string lastname;
    double annualsalary, biweeklypay;
    double totalsalary = 0;
    int employeecount = 0;

    ifstream infile;

    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 11/trips.txt");

    infile >> lastname >> annualsalary;

    while ( !infile.eof())
{
    computepay(annualsalary, biweeklypay);

    cout << setprecision(2) << fixed;
    cout << "Employee:       " << lastname << endl;
    cout << "Annual Salary: $" << annualsalary << endl;
    cout << "Bi-Weekly Pay: $" << biweeklypay << endl;
    cout << endl;

    totalsalary = totalsalary + annualsalary;
    employeecount = employeecount + 1;

    infile >> lastname >> annualsalary;
}

    double averagesalary = totalsalary / employeecount;

    cout << "Total Salary:   $" << totalsalary << endl;
    cout << "Employee Count:  " << employeecount << endl;
    cout << "Average Salary: $" << averagesalary << endl;

    infile.close();

    return 0;
}
