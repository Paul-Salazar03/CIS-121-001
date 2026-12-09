//
//  ps3p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 11/09/26.
//
#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    double fc, pu, cu;
    double bep, margin;

    // input phase
    cout << "Enter fixed costs ";
    cin >> fc;
    cout << "Enter price per unit ";
    cin >> pu;
    cout << "Enter cost per unit ";
    cin >> cu;

    // process phase
    margin = pu - cu;
    bep = fc / margin;

    // output phase
    cout << fixed << setprecision(2);

    if (margin > 0) {
        bep = fc / margin;
        cout << "Your break even point is " << bep << ", therefore its margin is positive." << endl;
        cout << "You must sell " << bep << " units to cover your $" << fc << " in fixed costs." << endl;
    }
    else if (margin < 0) {
        bep = fc / margin;
        cout << "Your break even point is " << bep << ", therefore its margin is negative." << endl;
        cout << "You lose money on every item sold, so you cannot cover your $" << fc << " in fixed costs." << endl;
    }
    else {
        cout << "Selling price equals cost per unit, therefore its margin is zero so break even point cannot be calculated." << endl;
    }
    return 0;
}
    

