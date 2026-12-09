//
//  ps15p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 6/12/26.
//
#include<iostream>
#include<iomanip>
#include"bigemployee.h"
#include<string>
using namespace std;
int main()
{
    string fn, ln;
    float salary, bonus;
    
    cout << "Enter employee first name";
    cin >> fn;
    cout << "Enter employee last name";
    cin >> ln;
    cout << "Enter employee annual salary";
    cin >> salary;
    
    // instantiate the employee object
    
    class Manager myemployee2;
    
    // loaded the object with data
    
    myemployee2.FirstName(fn);
    myemployee2.LastName(ln);
    myemployee2.Salary(salary);
    
    // show the object's data
    cout << setprecision(2) << fixed;
    cout << myemployee2.FirstName() << " " << myemployee2.LastName() << endl;
    cout << "Salary:    $" << myemployee2.Salary() << endl;
    cout << "Bonus:     $" << myemployee2.Bonus() << endl;
    cout << "LT Bonus:  $" << myemployee2.LT_Bonus() << endl;
    
    return 0;
    
}

