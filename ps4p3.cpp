//
//  ps4p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 16/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // define variables
    double nmb, cb;
    double tlord, bookavg, ship;
    
    
    // input phase
    cout << "Number of book(s) ";
    cin >> nmb;
    cout << "Cost per book(s) ";
    cin >> cb;
    
    // process phase
    bookavg = nmb * cb;
    
    if (bookavg > 50.00)
        ship = 0.00;
     else
        ship = 25.00;
    
    tlord = ship + (nmb * cb);
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Books ordered:  " << nmb << setw(10) << endl;
    cout << "Cost per book:  " << cb << setw(10) << endl;
    cout << "Shipping cost: $" << ship << setw(10) << endl;
    cout << "Total cost:    $" << tlord << setw(10) << endl;
    
    return 0;
    
}
