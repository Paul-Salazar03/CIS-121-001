//
//  ps9p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 26/10/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

double getCostPerCredit(char districtCode)
{
    double costpercredit;
    
    if (districtCode == 'I')
        costpercredit = 250.00;
    else
        costpercredit = 550.00;
    
    return costpercredit;
}

double computeTuition(int creditHours, double costPerCredit)
{
    double tuition;
    
    tuition = creditHours * costPerCredit;
    
    return tuition;
}

int main()
{
    string lname;
    int creditHours;
    char districtCode;
    double tuition;
    double totalTuition = 0;

    cout << "Enter last name (Press Ctrl+Z then Press Enter to stop): ";
    cin >> lname;
    cout << "Credit hours: ";
    cin >> creditHours;
    cout << "District code (I or O): ";
    cin >> districtCode;
    

    while (!cin.eof())
{
    tuition = computeTuition(creditHours, getCostPerCredit(districtCode));

    cout << setprecision(2) << fixed;
    cout << lname << " Tuition: $" << tuition << endl;

    totalTuition = totalTuition + tuition;
    
    cout << "Enter last name (Press Ctrl+Z then Press Enter to stop): ";
    cin >> lname;
    cout << "Credit hours: ";
    cin >> creditHours;
    cout << "District code (I or O): ";
    cin >> districtCode;
    }

    cout << setprecision(2) << fixed;
    cout << "Total Tuition Cost: $" << totalTuition << endl;

    return 0;
}
