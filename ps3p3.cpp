//
//  ps3p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 11/09/26.
//
#include<iostream>
#include<iomanip>
 using namespace std;
int main()
{
    double mp;
    double tip, tp;
    
    // input phase
    cout << "Enter the cost of the meal ";
    cin >> mp;
    
    // process phase
    tip = mp * 0.15;
    tp = mp+ tip;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "The cost of the meal is " << mp << ", and the correspindg tip is 15% which is " << tip << ". The full price including the tip will be " << tp <<"." << endl;
    
}
