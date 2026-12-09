//
//  ps7p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/10/26.
//
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string destination_city;
    double miles_travelled, gallons_used, mpg;
    double total_miles = 0.0;
    int trip_count = 0;

    cout << "Enter destination city (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> destination_city;
    cout << "Enter miles travelled: ";
    cin >> miles_travelled;
    cout << "Enter gallons of gasoline used: ";
    cin >> gallons_used;

    while (!cin.eof()) {
    mpg = miles_travelled / gallons_used;
  
    total_miles = total_miles + miles_travelled;
    trip_count = trip_count + 1;
    
    cout << setprecision(2) << fixed;
    cout << "Destination City: " << destination_city << endl;
    cout << "Miles Per Gallon: " << mpg << " MPG" << endl;

        
    cout << "Enter destination city (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> destination_city;
    cout << "Enter miles travelled: ";
    cin >> miles_travelled;
    cout << "Enter gallons of gasoline used: ";
    cin >> gallons_used;
    }

    cout << setprecision(2) << fixed;
    cout << "Total miles travelled across all trips: " << total_miles << endl;
    cout << "Total number of trips made:             " << trip_count << endl;

    return 0;
}
