//
//  ps10p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/11/26.
//
#include <iostream>
#include <iomanip>
#include<math.h>
using namespace std;
void compinvestment(double investamount, double invrate5yr, double invrate10yr, double& amount5yr, double& amount10yr);
int main()
{
    // define variables
    double investamount, invrate5yr, invrate10yr, amount5yr, amount10yr;
    
    cout << "Enter investment amount (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> investamount;
    
    while (!cin.eof())
{
    cout << "Enter 5-year interest rate (Example: for 5% enter 0.05): ";
    cin >> invrate5yr;
    cout << "Enter 10-year interest rate (Example: for 5% enter 0.05): ";
    cin >> invrate10yr;
        
    compinvestment(investamount, invrate5yr, invrate10yr, amount5yr, amount10yr);
        
    cout << setprecision(2) << fixed;
    cout << "Investment Amount: $" << setw(10) << investamount << endl;
    cout << "5-Year Amount:     $" << setw(10) << amount5yr << endl;
    cout << "10-Year Amount:    $" << setw(10) << amount10yr << endl;
    cout << endl;
        
    cout << "Enter investment amount (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> investamount;
} // end of loop
    
    return 0;
} // end of main

void compinvestment(double investamount, double invrate5yr, double invrate10yr, double& amount5yr, double& amount10yr)
{
    amount5yr = investamount * pow(1.0 + invrate5yr, 5.0);
    amount10yr = investamount * pow(1.0 + invrate10yr, 10.0);
}
