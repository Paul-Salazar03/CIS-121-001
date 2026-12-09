//
//  extra credit.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 7/12/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{
    // define variables
    double ext_price, price, qty, tax, total;
    char cust_status;
    
    // input phase
    cout << "Quantity of widgets: ";
    cin >> qty;
    cout << "Customer status: ";
    cin >> cust_status;
    
    // process phase
    cust_status = toupper(cust_status);
    if (qty > 10000)
        switch (cust_status)
    {
            case 'A':
                price = 10;
                break;
            case 'B':
                price = 12;
                break;
            default:
                price = 30;
                break;
    }
    else if (qty >= 5000 && qty <= 10000)
        switch (cust_status)
    {
            case 'C':
                price = 20;
                break;
            case 'D':
                price = 22;
                break;
            default:
                price = 30;
                break;
    }
    else
        price = 30;
    
    
    ext_price = qty * price;
    tax = ext_price * 0.07;
    total = ext_price + tax;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Extended price: $" << ext_price << setw(10) << endl;
    cout << "Tax amount:     $" << tax << setw(10) << endl;
    cout << "Total:          $" << total << setw(10) << endl;
    
    return 0;
}
