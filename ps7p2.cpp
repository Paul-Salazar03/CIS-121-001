//
//  ps7p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/10/26.
//
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string last_name;
    double hits, at_bats, batting_average;
    int player_count = 0;

    cout << "Enter last name (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> last_name;
    cout << "Enter hits: ";
    cin >> hits;
    cout << "Enter at bats: ";
    cin >> at_bats;

    while (!cin.eof()) {
    batting_average = hits / at_bats;
  
    player_count = player_count + 1;

    cout << setprecision(2) << fixed;
    cout << "Last Name:       " << last_name << endl;
    cout << "Batting Average: " << batting_average << endl;

        
    cout << "Enter last name (Enter Ctrl+Z then Press Enter to stop): ";
    cin >> last_name;
    cout << "Enter hits:    ";
    cin >> hits;
    cout << "Enter at bats: ";
    cin >> at_bats;
    }

    cout << setprecision(2) << fixed;
    cout << "Total number of players entered: " << player_count << endl;

    return 0;
}
