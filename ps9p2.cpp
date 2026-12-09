//
//  ps9p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 26/10/26.
//
#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

double computeBattingAverage(int hits, int atbats)
{
    double battingAverage;

    if (atbats == 0)
        battingAverage = 0;
    
    else
        battingAverage = (double)hits / atbats;

    return battingAverage;
}

int main()
{
    string lname;
    int hits, atbats;
    int playerCount = 0;

    cout << "Enter last name (Press Ctrl+Z then Press Enter to stop):";
    cin >> lname;
    cout << "Enter hits: ";
    cin >> hits;
    cout << "Enter at bats: ";
    cin >> atbats;
    
    while (!cin.eof()) {
       
    playerCount = playerCount + 1;
    double battingAvg = computeBattingAverage(hits, atbats);

    cout << setprecision(2) << fixed;
    cout << "Player:          " << lname << endl;
    cout << "Batting Average: " << battingAvg << endl;

    cout << "Enter last name (Press Ctrl+Z then Press Enter to stop):";
    cin >> lname;
    cout << "Enter hits: ";
    cin >> hits;
    cout << "Enter at bats: ";
    cin >> atbats;
    }

    cout << "Total number of players entered: " << playerCount << endl;

    return 0;
}
