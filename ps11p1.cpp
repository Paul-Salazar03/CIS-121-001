//
//  ps11p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 2/11/26.
//
#include<iostream>
#include<iomanip>
#include<string>
#include<fstream>
using namespace std;
void computesavingstax(double msrp, double salesprice, double& savings, double& salestax)
{
    savings = msrp - salesprice;
    salestax = salesprice * 0.07;
}

int main()
{
    string make, model;
    double msrp, salesprice, savings, salestax;
    double totalsavings = 0;

    ifstream infile;

    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 11/auto.txt");

    infile >> make >> model >> msrp >> salesprice;

    while (!infile.eof())
{
    computesavingstax(msrp, salesprice, savings, salestax);
    
    cout << setprecision(2) << fixed;
    cout << "Make:        " << setw(10) << make << endl;
    cout << "Model:       " << setw(10) << model << endl;
    cout << "MSRP:       $" << setw(10) << msrp << endl;
    cout << "Sale Price: $" << setw(10) << salesprice << endl;
    cout << "Savings:    $" << setw(10) << savings << endl;
    cout << "Sales Tax:  $" << setw(10) << salestax << endl;
    cout << endl;

        infile >> make >> model >> msrp >> salesprice;
        
        totalsavings = totalsavings + savings;
}

    cout << setprecision(2) << fixed;
    cout << "Total Savings: $" << totalsavings << endl;

    infile.close();

    return 0;
}
