//
//  ps3p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 11/09/26.
//
#include<iostream>
#include<iomanip>
 using namespace std;
int main()
{
    double sp, qs;
    double vs;
    
    // input phase
    cout << "Enter current stock price ";
    cin >> sp;
    cout << "Enter the quantity of stock ";
    cin >> qs;
    
    // process phase
    vs = sp * qs;
    
    //output phase
    cout << setprecision(2) << fixed;
    cout << "The current stock price is " << sp << " and the quantity is " << qs << "." << " Therefore, the current value of your stocks in the portafolio is " << vs << "." << endl;
    
    
}
