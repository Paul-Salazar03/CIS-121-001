//
//  ps9p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 26/10/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
double getPayRate(char jobcode)
{
    double payrate;
    
    if (jobcode == 'J')
        payrate = 50.00;
    else if (jobcode == 'A')
        payrate = 30.00;
    else
        payrate = 25.00;
    
    return payrate;
}

double computeGrossPay(double hworked, double payrate)
{
    double grosspay;
    
    if (hworked <= 40)
        grosspay = hworked * payrate;
    else
        grosspay = (40 * payrate) + ((hworked - 40) * payrate * 1.5);
    
    return grosspay;
}

int main()
{
    string lname;
    char jobcode;
    double hworked, payrate, grosspay;
    double totalGrossPay = 0;

    cout << "Enter last name: ";
    cin >> lname;
    cout << "Enter job code: ";
    cin >> jobcode;
    cout << "Enter hours worked: ";
    cin >> hworked;
    

while (!cin.eof())
{
    payrate = getPayRate(jobcode);
    grosspay = computeGrossPay(hworked, payrate);

    cout << setprecision(2) << fixed;
    cout << lname << " Gross Pay: $" << grosspay << endl;

    totalGrossPay = totalGrossPay + grosspay;
    
    cout << "Enter last name, job code, hours worked: ";
    cin >> lname;
    cout << "Enter job code: ";
    cin >> jobcode;
    cout << "Enter hours worked: ";
    cin >> hworked;
}

    cout << setprecision(2) << fixed;
    cout << "Total Gross Pay: $" << totalGrossPay << endl;

    return 0;
}
