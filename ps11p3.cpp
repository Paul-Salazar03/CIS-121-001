//
//  ps11p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 9/11/26.
//
#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;
void computempg(double miles, double gallons, double& mpg)
{
    mpg = miles / gallons;
}
int main()
{
    double gallons, miles, mpg;
    double totalgallons = 0;
    double totalmiles = 0;

    ifstream infile;

    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 11/trips.txt");

    infile >> gallons >> miles;

    while (!infile.eof())
{
    computempg(miles, gallons, mpg);

    cout << setprecision(2) << fixed;
    cout << "Gallons: " << gallons << endl;
    cout << "Miles:   " << miles << endl;
    cout << "MPG:     " << mpg << endl;
    cout << endl;

    totalgallons = totalgallons + gallons;
    totalmiles = totalmiles + miles;

    infile >> gallons >> miles;
}

    cout << "Total Gallons: " << totalgallons << endl;
    cout << "Total Miles:   " << totalmiles << endl;

    infile.close();

    return 0;
}
