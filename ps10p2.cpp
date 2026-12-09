//
//  ps10p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 28/10/26.
//
#include <iostream>
#include <iomanip>
using namespace std;
void comppostage(double weight, int zipcode, double& weightcharge, double& areacharge, double& postage);
int main()
{
    // define variables
    double weight, weightcharge, areacharge, postage;
    int zipcode;
    int count = 0;
    
    // get first data item
    cout << "Enter weight of package (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> weight;
    
    while (!cin.eof())
{
    cout << "Enter zipcode: ";
    cin >> zipcode;
        
    comppostage(weight, zipcode, weightcharge, areacharge, postage);
        
    count = count + 1;
        
    cout << setprecision(2) << fixed;
    cout << "Area Charge:   $" << setw(10) << areacharge << endl;
    cout << "Weight Charge: $" << setw(10) << weightcharge << endl;
    cout << "Postage:       $" << setw(10) << postage << endl;
    cout << endl;
        
        // get next data line
    cout << "Enter weight of package (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> weight;
} // end of loop
    
    // after loop
    cout << setprecision(2) << fixed;
    cout << "Count of entries: " << count << endl;
    
    return 0;
} // end of main

void comppostage(double weight, int zipcode, double& weightcharge, double& areacharge, double& postage)
{
    if (zipcode == 60171)
        areacharge = 2.00;
    
    else if (zipcode == 60172)
        areacharge = 2.50;
    
    else if (zipcode == 60635)
        areacharge = 3.00;
    
    else
        areacharge = 5.00;
    
    
    if (weight > 100.0)
        weightcharge = weight * 0.02;
    
    else if (weight > 50.0)
        weightcharge = weight * 0.03;
    
    else
        weightcharge = weight * 0.05;
    
    
    postage = weightcharge + areacharge;
}
