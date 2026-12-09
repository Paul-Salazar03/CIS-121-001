//
//  ps6p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 29/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{
    // define variables
    double qty, costpunit, total;
    int part_number;
    
    //input phase
    cout << "Enter Part Number (10, 99, 55, 70, 50): ";
    cin >> part_number;
    cout << "Enter quantity: ";
    cin >> qty;
    
    // process phase
    if (part_number == 10 && qty > 1000)
        costpunit = 1.00;
    else if (part_number == 99 && qty > 500)
        costpunit =  2.00;
    else
        costpunit = 5.00;
    
    total = qty * costpunit;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Part number:    " << part_number << setw(10) << endl;
    cout << "Cost per unit: $" << costpunit << setw(10) << endl;
    cout << "Total cost:    $" << total  << setw(10) << endl;
    
    return 0;
}
