//
//  ps4p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 14/09/26.
//
//
#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    
    float qty, up, extprice, tax, total;
    const float tax_rate = 0.07f;
    
    // input phase
    cout << "Enter quantity to order ";
    cin >> qty;
    
    // process phase
    if (qty > 1000)
        up = 3.00f;
    else
        up = 5.00f;
    
    extprice = qty * up;
    tax = extprice * tax_rate;
    total = extprice + tax;

    // output phase
    cout << setprecision(2) << fixed;
    cout << "Quantity ordered " << qty << endl;
    cout << "Extended price  $"  << setw(10) << extprice << endl;
    cout << "Tax is          $"  << setw(10) << tax << endl;
    cout << "Total order is  $"  << setw(10) << total << endl;
    
    return 0;
    
}
