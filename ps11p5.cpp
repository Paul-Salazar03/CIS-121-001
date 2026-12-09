//
//  ps11p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 9/11/26.
//
#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;
void computetuition(char code, double credits, double& costpercredit, double& tuition, double& fees)
{
    if (code == 'I')
        costpercredit = 250;
    else
        costpercredit = 500;

    tuition = credits * costpercredit;
    fees = tuition * 0.10;
}

int main()
{
    string lastname;
    char code;
    double credits, costpercredit, tuition, fees;
    double totaltuition = 0;
    int studentcount = 0;

    ifstream infile;

    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 11/student.txt");

    infile >> lastname >> code >> credits;

    while (!infile.eof())
{
    computetuition(code, credits, costpercredit, tuition, fees);

    cout << setprecision(2) << fixed;
    cout << "Student:          " << lastname << endl;
    cout << "Code:             " << code << endl;
    cout << "Credits:          " << credits << endl;
    cout << "Cost Per Credit: $" << costpercredit << endl;
    cout << "Tuition:         $" << tuition << endl;
    cout << "Fees:            $" << fees << endl;
    cout << endl;

    totaltuition = totaltuition + tuition;
    studentcount = studentcount + 1;

    infile >> lastname >> code >> credits;
}

    double averagetuition = totaltuition / studentcount;

    cout << "Total Tuition:   $" << totaltuition << endl;
    cout << "Student Count:   " << studentcount << endl;
    cout << "Average Tuition: $" << averagetuition << endl;

    infile.close();

    return 0;
}
