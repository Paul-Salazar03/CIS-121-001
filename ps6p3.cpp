//
//  ps6p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 29/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{
    // define variable
    double nb_of_tk, price_per_ticket, total;
    char location_code;
    
    // input phase
    cout << "Enter number of concerts tickets: ";
    cin >> nb_of_tk;
    cout << "Enter location code: ";
    cin >> location_code;
    
    // process phase
    location_code = toupper(location_code);
    
    if (nb_of_tk >= 25 || location_code == 'H')
        price_per_ticket = 30.00;
    else if (nb_of_tk >= 10 || location_code == 'L')
        price_per_ticket = 40.00;
    else
        price_per_ticket = 50.00;
    
    total = price_per_ticket * nb_of_tk;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Number of ticket(s):   " << nb_of_tk << setw(10) << endl;
    cout << "Price per ticket(s):  $" << price_per_ticket << setw(10) << endl;
    cout << "Total cost:           $" << total << setw(10) << endl;
    
    return 0;
}
