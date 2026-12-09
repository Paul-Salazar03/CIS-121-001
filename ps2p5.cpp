//
//  ps2p5.cpp
//  
//
//  Created by Paul Salazar on 6/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double fp, dper;
    double da, dp;
    
    // input phase
    cout << "Enter the item price ";
    cin >> fp;
    cout << "Enter the discount percentage ";
    cin >> dper;
    
    // process phase
    da = fp * (dper/100);
    dp = fp - da;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "The item costs $" << fp << " and has a discount of " << dper << "%." << " The amount discounted is $" << da << ", therefore its new sale price is $" << dp << "." << endl;
    

}

