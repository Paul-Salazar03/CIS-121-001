//
//  ps4p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 20/09/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
    // define variables
    string lname;
    double gi, adjgi, txr, inctx;
    int ndep;
    
    // input phase
    cout << "Enter last name ";
    cin >> lname;
    cout << "Enter number of dependent(s) ";
    cin >> ndep;
    cout << "Enter gross income ";
    cin >> gi;
    
    // process phase
    adjgi = gi - (ndep * 12000);
    
    if (adjgi > 50000)
        txr = 0.20;
    else
        txr = 0.10;
    
    inctx = adjgi * txr;
    
    if (inctx < 0)
        inctx = 100;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Last name:                 " << lname << setw(10) << endl;
    cout << "Gross Income:             $" << gi << setw(10) << endl;
    cout << "Number of dependent(s):    " << ndep << setw(10) << endl;
    cout << "Adjusted gross income:    $" << adjgi << setw(10) << endl;
    cout << "Income tax:               $" << inctx << setw(10) << endl;
    
    return 0;
}
