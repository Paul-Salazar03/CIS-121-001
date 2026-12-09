//
//  ps14p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 2/12/26.
//
#include<iostream>
#include<iomanip>
#include"/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 14/member2.h"
using namespace std;
int main()
{
    member mymember1;
    member mymember2;
    string fn, ln, mtype;
    int age;
    // flaot cost;
    
    cout << setprecision(2) << fixed;
    
    cout << "Enter member first name";
    cin >> fn;
    cout << "Enter member last name";
    cin >> ln;
    cout << "Enter member age";
    cin >> age;
    cout << "Enter membership type";
    cin >> mtype;
    
    // load this data into the first object
    mymember1.member_first_name(fn);
    mymember1.member_last_name(ln);
    mymember1.member_age(age);
    mymember1.membership_type(mtype);
    
    
    cout << "Display the loaded object" << endl;
    cout << "Member    :        " << setw(10) << mymember1.member_first_name() << " " << mymember1.member_last_name() << endl;
    cout << "Member Age:        " << setw(10) << mymember1.member_age() << endl;
    cout << "Membership type:   " << setw(10) << mymember1.membership_type() << endl;
    cout << "Membership cost $: " << setw(10) << mymember1.membership_cost() << endl;
    
    cout << "Display the loaded object" << endl;
    cout << "Member    :        " << setw(10) << mymember2.member_first_name() << " " << mymember2.member_last_name() << endl;
    cout << "Member Age:        " << setw(10) << mymember2.member_age() << endl;
    cout << "Membership type:   " << setw(10) << mymember2.membership_type() << endl;
    cout << "Membership cost $: " << setw(10) << mymember2.membership_cost() << endl;
    
    return 0;
    
}
