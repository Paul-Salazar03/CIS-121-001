//
//  ps8p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 14/10/26.
//
#include<iostream>
#include<iomanip>
using namespace std;
double DetPayph(char jobcode)
{
    
    double payph;
    
    if (jobcode == 'L')
        payph = 25.0;
    else if (jobcode == 'A')
        payph = 30.0;
    else if (jobcode == 'J')
        payph = 50.0;
    else
        payph = 25.0;
        
    return payph;
}
double compTotalpay(double payph, double hworked)
{
    double totalpay;
    
    totalpay = payph * hworked;
    
    return totalpay;
}
int main()
{
    string lname;
    char jobcode;
    double hworked, payph, totalpay;
    double sumPay = 0.0;
    int countEntries = 0;
    
    while (!cin.eof())
    {
    cout << "Employee last name(Enter Ctrl+Z then Press Enter to stop) : ";
    cin >> lname;
    cout << "Enter Job code: ";
    cin >> jobcode;
    cout << "Enter hours worked: ";
    cin >> hworked;
        
    payph = DetPayph(jobcode);
        
    if (hworked > 40)
        totalpay = (40 * payph) + ((hworked - 40) * payph * 1.5);
    else
        totalpay = compTotalpay(payph, hworked);
        
    cout << setprecision(2) << fixed;
    cout << "Employee last name: " << lname << setw(10) << endl;
    cout << "Pay:               $" << totalpay << setw(10) << endl;
        
    sumPay = sumPay + totalpay;
    countEntries = countEntries + 1;
    }
    cout << setprecision(2) << fixed;
    cout << "Total Entries: " << countEntries << setw(10) << endl;
    cout << "Sum of Pay:   $" << sumPay << setw(10) << endl;
   
    if (countEntries > 0)
        cout << "Average Pay: $" << (sumPay / countEntries) << setw(10) << endl;
    
        return 0;
}

