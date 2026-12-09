//
//  ps5p2.cpp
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
    double qty_pounds, price_per_pound, total;
    
    // input phase
    cout << "Enter quantity of apples (pounds/lbs): ";
    cin >> qty_pounds;
    
    
    // process phase
    if (qty_pounds >= 100)
        price_per_pound = 0.10;
    else if (qty_pounds >= 50)
        price_per_pound = 0.25;
    else
        price_per_pound = 0.50;
    
    total = qty_pounds * price_per_pound;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Price per pound: $" << price_per_pound << setw(10) << endl;
    cout << "Total cost:      $" << total << setw(10) << endl;
    
    return 0;
}

