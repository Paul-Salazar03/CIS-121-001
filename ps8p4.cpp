//
//  ps8p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 14/10/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
double getUnitPrice(char pcode)
{
    double unitPrice;
    
    if (pcode == 'W' || pcode == 'w')
        unitPrice = 10.00;
    else if (pcode == 'C' || pcode == 'c')
        unitPrice = 15.00;
    else if (pcode == 'G' || pcode == 'g')
        unitPrice = 20.00;
    else
        unitPrice = 0.00;
        
    return unitPrice;
}
double computeShipping(char pcode)
{
    double shipping;
    
    if (pcode == 'W' || pcode == 'w')
        shipping = 2.00;
    else if (pcode == 'C' || pcode == 'c')
        shipping = 5.00;
    else if (pcode == 'G' || pcode == 'g')
        shipping = 7.00;
    else
        shipping = 0.00;
        
    return shipping;
}
int main()
{
    char pcode;
    double qty, unitprice, shipping, extendedprice, totalorder;
    double totalsum = 0.0;
    
    while (!cin.eof())
    {
    cout << "Enter Product Code (W, C, G) (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> pcode;
    cout << "Enter Quantity: ";
    cin >> qty;
        
        unitprice = getUnitPrice(pcode);
        shipping = computeShipping(pcode);
        
        extendedprice = qty * unitprice;
        totalorder = extendedprice + shipping;
        
    cout << setprecision(2) << fixed;
    cout << "Product Code:     " << pcode << endl;
    cout << "Unit Price:      $" << unitprice << endl;
    cout << "Shipping:        $" << shipping << endl;
    cout << "Extended Price:  $" << extendedprice << endl;
    cout << "Total for Order: $" << totalorder << endl;
        
        totalsum = totalsum + totalorder;
    }
    cout << setprecision(2) << fixed;
    cout << "Total sum of all entries: $" << totalsum << endl;
    
    return 0;
}
