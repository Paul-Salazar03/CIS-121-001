//
//  ps5p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 21/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{
    // define variables
    double weight, rate_per_pound;
    double total;
    
    // input phase
    cout << "Enter the weight (pounds):";
    cin >> weight;
    
    // process phase
    if (weight > 100)
        rate_per_pound = 0.50;
    else if (weight >= 30)
        rate_per_pound = 0.25;
    else if (weight >= 20)
        rate_per_pound = 0.20;
    else
        rate_per_pound = 0.10;
    
    total = rate_per_pound * weight;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "Weight in pounds:  " << weight << setw(10) << endl;
    cout << "Rate:             $" << rate_per_pound << setw(10) << endl;
    cout << "Total cost:       $" << total << setw(10) << endl;
    
    return 0;
}

