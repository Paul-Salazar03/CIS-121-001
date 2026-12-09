//
//  ps8p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 12/10/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
float f_compMPG(float miles_trav, float gallons)
{
    float mpg;
    
    mpg = miles_trav / gallons;
    
    return mpg;
}
int main()
{
    float miles_trav, gallons, mpg;
    string city;
    float total_miles = 0;
    float total_gallons = 0;
    float total_trips = 0;
    
    cout << "Enter city to travel to (ctl+z to stop)";
    cin >> city;
    
    while (!cin.eof())
    {
    cout << "enter the miles travelled for the trip";
    cin >> miles_trav;
    cout << "Enter gallons of gas used";
    cin >> gallons;
        
    mpg = f_compMPG(miles_trav, gallons); // calling statemnt
        
    total_miles = total_miles + miles_trav;
    total_gallons = total_gallons + gallons;
    total_trips = total_trips + 1;
    
    cout << setprecision(2) << fixed;
    cout << "City:             " << setw(10) << city << endl;
    cout << "Miles per gallon: " << setw(10) << mpg << endl;
        
    cout << "Enter city to travel to (ctl+z to stop)";
    cin >> city;
    } // end of loop
    
    cout << endl;
    cout << "Total no. of trips:    " << setw(10) << total_trips << endl;
    cout << "Total gallons used:    " << setw(10) << total_gallons << endl;
    cout << "Total Miles Travelled: " << setw(10) << total_miles << endl;
    
    return 0;
}
