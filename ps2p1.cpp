//
//  ps2p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 2/09/26.
//
#include<iostream>
using namespace std;
int main()
{
    double q1, up1;
    double ep;
    
    // input phase
    cout << "Enter quantity ";
    cin >> q1;
    cout << "Enter unit price ";
    cin >> up1;
    
    // process phase
    
    ep = q1 * up1;
    
    // output phase
    
    cout << "The extended price is " << ep << endl;
    return 0;
}
