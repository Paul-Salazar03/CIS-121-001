//
//  ps6p4.cpp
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
    char equip_code, day;
    float rental_cost;
    
    // input phase
    cout << "Enter Equipment code: ";
    cin >> equip_code;
    cout << "Enter used time (H = half day or F = full day): ";
    cin >> day;
    
    // process pjase
    equip_code = toupper(equip_code);
    
    if (equip_code == 'A' && day == 'F')
        rental_cost = 10.00;
    else if (equip_code == 'A' && day == 'H')
        rental_cost = 15.00;
    else if (equip_code =='B' && day == 'F')
        rental_cost = 20.00;
    else if (equip_code == 'B' && day == 'H')
        rental_cost = 35.00;
    else if (equip_code == 'C' && day == 'H')
        rental_cost = 40.00;
    else if (equip_code == 'C' && day == 'F')
        rental_cost = 45.00;
    else
        rental_cost = 50.00;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Rental cost: $" << rental_cost << endl;
    
    return 0;
}
