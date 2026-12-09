//
//  ps2p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 2/09/26.
//
#include<iostream>
using namespace std;
int main()
{
    double l1, w1;
    double a, c;
    
    // input phase
    cout << "Enter lenght of the rectangle: ";
    cin >> l1;
    cout << "Enter the width of the rectangle ";
    cin >> w1;
    
    // process phase
    a = l1 * w1;
    c = (2 * l1) + (2 * w1);
    
    // output phase
    cout << "The area of the rectangle is " << a << ", while the circumference is " << c << endl;
    
    return 0;
    
    

}
