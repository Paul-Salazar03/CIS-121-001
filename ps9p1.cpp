//
//  ps9p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 19/10/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
double computeTotal(double qty, double price)
{
    double total;
    
    total = qty * price;
   
    return total;
}
double computeDiscountTotal(double total)
{
    double discountAmount = 0.0;
    
    if (total > 10000.0)
        discountAmount = total * 0.10;
    else
        discountAmount = total * 0.05;
    
    return total - discountAmount;
}

int main()
{
    double qty, price;
    double total = 0.0;
    double discountTotal = 0.0;
    double sumTotal = 0.0;
    double sumDiscountTotal = 0.0;

    cout << "Enter quantity (Press Ctrl+Z then Press Enter to stop): ";
    cin >> qty;
    cout << "Enter price (Press Ctrl+Z then Press Enter to stop): ";
    cin >> price;
    

    while (!cin.eof())
{
    total = computeTotal(qty, price);
    discountTotal = computeDiscountTotal(total);

    sumTotal = sumTotal + total;
    sumDiscountTotal = sumDiscountTotal + discountTotal;
    
    cout << setprecision(2) << fixed;
    cout << "Total:          $" << total << endl;
    cout << "Discount total: $" << discountTotal << endl;
    
    cout << "Enter quantity (Press Ctrl+Z then Press Enter to stop): ";
    cin >> qty;
    cout << "Enter price (Press Ctrl+Z then Press Enter to stop): ";
    cin >> price;
   
}

    cout << setprecision(2) << fixed;
    cout << "Sum of all Totals:         $" << sumTotal << endl;
    cout << "Sum of all Discount totals: $" << sumDiscountTotal << endl;

    return 0;
}
