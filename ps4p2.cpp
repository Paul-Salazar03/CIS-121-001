//
//  ps4p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 14/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    // define variables
    double qty, up, extprice;
    string item;
   
    // input phase
    
    cout << "Enter item to purchase ";
    cin >> item;
    cout << "Enter quantity to order ";
    cin >> qty;
    
    // process phase
    
    if (item == "A")
        up = 10.00;
    else
        up = 20.00;
    
    extprice = qty * up;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Item order:          " << setw(10) << item << endl;
    cout << "Unit cost:          $" << setw(10) << up << endl;
    cout << "Extended price is:  $" << setw(10) << extprice << endl;
    
    return 0;

}


