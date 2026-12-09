//
//  ps10p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 28/10/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
void comptotals(float qty, float price, float& extprice, float& tax, float& totalorder);
int main()
{
    // define variables
    float qty, price , extprice, tax, totalorder;
    float totalallorders, totaltax;
    
    // set counters and accumulator to 0
    totalallorders = 0.0f;
    totaltax = 0.0f;
    
    // get first data item
    
    cout << "Enter quantity (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> qty;
    
    while (!cin.eof())
{
    // in the loop get remaining data items
    cout << "Enter price of the item: ";
    cin >> price;
    
    comptotals(qty, price, extprice, tax, totalorder);
    
    //sum and count
    totalallorders = totalallorders + totalorder;
    totaltax = totaltax + tax;
    
    // display a line of data
    cout << setprecision(2) << fixed;
    cout << "Extended Price: $" << setw(10) << extprice << endl;
    cout << "Tax:            $" << setw(10) << tax << endl;
    cout << "Total order:     " << setw(10) << totalorder << endl;
    cout << endl;
    
    // get next data line
    cout << "Enter quantity (ctl+z to stop): ";
    cin >> qty;
} // end of loop
    
    // after loop
    cout << "Total of all Orders: $" << setw(10) << totalallorders << endl;
    cout << "Total Tax:           $" << setw(10) << totaltax << endl;
    
    return 0;
     
} // end of main
void comptotals(float qty, float price, float& extprice, float& tax, float& totalorder)
{
    extprice = qty * price;
    
    tax = extprice * 0.07f;
    
    totalorder = tax + extprice;
        
}
