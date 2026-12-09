//
//  ps8p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 14/10/26.
//
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

double getLabFee(string dept, int coursecode)
{
    double labFee;
    
    if (dept == "CIS" || dept == "cis")
    
        if (coursecode == 101)
            labFee = 50.00;
        else if (coursecode == 121)
            labFee = 100.00;
        else
            labFee = 50.00;
    
    else if (dept == "MAT" || dept == "mat")
    
        
        if (coursecode == 111)
            labFee = 25.00;
        else if (coursecode == 112)
            labFee = 35.00;
        else
            labFee = 50.00;
    
    else if (dept == "ENG" || dept == "eng")
    
        if (coursecode == 100)
            labFee = 55.00;
        else
            labFee = 50.00;
    
    else
    
        labFee = 50.00;
    
    
    return labFee;
}

int main()
{
    string dept;
    int coursecode;
    double labfee;
    double totallabfees = 0.0;
    int countcourses = 0;
    
    while (!cin.eof())
    {
        cout << "Enter Department (CIS, MAT, ENG or Other) (Enter Ctrl+Z then Press Enter to stop): ";
        cin >> dept;
        cout << "Enter Course Code: ";
        cin >> coursecode;
        
        labfee = getLabFee(dept, coursecode);
        
        cout << fixed << setprecision(2);
        cout << "Department:  " << dept << endl;
        cout << "Course Code: " << coursecode << endl;
        cout << "Lab Fee:    $" << labfee << endl;
        
        totallabfees = totallabfees + labfee;
        countcourses = countcourses + 1;
    }
    
    cout << fixed << setprecision(2);
    cout << "Total Lab Fees to Collect: $" << totallabfees << endl;
    if (countcourses > 0)
        cout << "Average Lab Fee:          $" << (totallabfees / countcourses) << endl;
    
    
    return 0;
}
