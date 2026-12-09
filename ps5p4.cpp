//
//  ps5p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 21/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // define variables
    double annual_salary,txr, tx_amowed;
    
    //input phase
    cout << "Annual Salary $: ";
    cin >> annual_salary;
    
    // process phase
    if (annual_salary > 100000)
        txr = 40;
    else if (annual_salary > 50000)
        txr = 35;
    else
        txr = 25;
    
    tx_amowed = annual_salary * (txr/100);
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Annaul Salary   $: " << annual_salary << setw(10) << endl;
    cout << "Tax Rate        %: " << txr << setw(10) << endl;
    cout << "Tax amounr      $: " << tx_amowed << setw(10) << endl;
    
    return 0;
}
