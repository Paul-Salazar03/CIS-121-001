//
//  ps2p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 2/09/26.
//
#include<iostream>
using namespace std;
int main()
{
    string lname;
    int h, pr;
    int gp;
    
    // input phase
    cout << "Enter last name: ";
    cin >> lname;
    cout << "Enter hours worked: ";
    cin >> h;
    cout << "Enter amount recieved per hour: ";
    cin >> pr;
    
    // process phase
    gp = h * pr;
    
    // output phase
    cout << lname << ", your gross pay is " << gp << endl;
    
      
}




