//
//  ps3p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 11/09/26.
//
#include<iostream>
#include<iomanip>
 using namespace std;
int main()
{
    double pp, cp;
    double per;
    
    
    //input phase
    cout << "Enter purchase price of the stock ";
    cin >> pp;
    cout << "Enter current price of the stock ";
    cin >> cp;
    
    // process phase
    per = ((cp - pp) / pp) * 100;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "The purchase price of the stock is $" << pp << ", and the current price is $" << cp << ".";
     if (per > 0) {
        cout << " There was an increase of " << per << "%." << endl;
    }
     else if (per < 0) {
        cout <<  " There was a decrease of " << -per << "%." << endl;
    }
     else {
        cout << " There was no change in stock price." << endl;
    }
    
}
