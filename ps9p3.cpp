//
//  ps9p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 26/10/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
double computeMPG(double miles, double gallons)
{
    double mpg;
   
    mpg = miles / gallons;
    
    return mpg;
}

double computeGasCost(double gallons)
{
    double gascost;
    
    gascost = gallons * 3.50;
    
    return gascost;
}

int main()
{
    string city;
    double miles, gallons, mpg, cost;
    double totalCost = 0;

    cout << "Enter city:    ";
    cin >> city;
    cout << "Enter miles:   ";
    cin >> miles;
    cout << "Enter gallons: ";
    cin >> gallons;

    while (!cin.eof())
{
    mpg = computeMPG(miles, gallons);
    cost = computeGasCost(gallons);

    cout << setprecision(2) << fixed;
    cout << "Destination: " << city << endl;
    cout << "MPG: " << mpg << endl;
    cout << "Gas Cost: $" << cost << endl;

    totalCost = totalCost + cost;
    
    cout << "Enter city:    ";
    cin >> city;
    cout << "Enter miles:   ";
    cin >> miles;
    cout << "Enter gallons: ";
    cin >> gallons;

}
  
    cout << setprecision(2) << fixed;
    cout << "Total Gas Cost: $" << totalCost << endl;

    return 0;
}
