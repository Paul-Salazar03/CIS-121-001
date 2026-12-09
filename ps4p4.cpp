//
//  ps4p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 16/09/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
    // define variables
    string appn;
    double appc, wr;
    double tc, wc;
    
    // input phase
    cout << "Enter Appliance name ";
    cin >> appn;
    cout << "Enter cost of the appliance ";
    cin >> appc;
    
    // process phase
    if (appc > 1000)
        wr = 0.10;
    else
        wr = 0.05;
    
    wc = appc * wr;
    tc = appc + wc;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Appliance name:    " << appn << setw(10) << endl;
    cout << "Appliance cost:   $" << appc << setw(10) << endl;
    cout << "Warranty cost:    $" << wc << setw(10) << endl;
    cout << "Total cost:       $" << tc << setw(10) << endl;
    
    return 0;
}

