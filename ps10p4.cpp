//
//  ps10p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/11/26.
//
#include <iostream>
#include <iomanip>
using namespace std;
void comporder(double numwidgets, double& costperwidget, double& extprice, double& sales_tax, double& totalorder);
int main()
{
    // define variables
    double numwidgets, costperwidget, extprice, sales_tax, totalorder;
    double sumtotalorders = 0.0;
    
    cout << "Enter number of widgets (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> numwidgets;
    
    while (!cin.eof())
{
    comporder(numwidgets, costperwidget, extprice, sales_tax, totalorder);
        
    sumtotalorders = sumtotalorders + totalorder;
        
    cout << setprecision(2) << fixed;
    cout << "Number of Widgets:  " << setw(10) << numwidgets << endl;
    cout << "Cost Per Widget:   $" << setw(10) << costperwidget << endl;
    cout << "Extended Price:    $" << setw(10) << extprice << endl;
    cout << "Sales Tax:         $" << setw(10) << sales_tax << endl;
    cout << "Total Order:       $" << setw(10) << totalorder << endl;
    cout << endl;
        
    cout << "Enter number of widgets (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> numwidgets;
    } // end of loop
    
    // after loop
    cout << setprecision(2) << fixed;
    cout << "Sum of all Total Orders: $" << setw(10) << sumtotalorders << endl;
    
    return 0;
} // end of main

void comporder(double numwidgets, double& costperwidget, double& extprice, double& sales_tax, double& totalorder)
{
    if (numwidgets >= 10000.0)
        costperwidget = 4.00;
    
    else if (numwidgets >= 5000.0)
        costperwidget = 5.00;
    
    else
        costperwidget = 10.00;
    
    extprice = numwidgets * costperwidget;
    sales_tax = extprice * 0.07;
    totalorder = extprice + sales_tax;
}
