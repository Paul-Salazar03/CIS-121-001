//
//  ps3p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 11/09/26.
//
#include<iostream>
#include<iomanip>
 using namespace std;
int main()
{
    double xm1, xm2;
    double ws, s1, s2;
    
    // input phase
    cout << "Enter result of the first exam ";
    cin >> xm1;
    cout << "Enter result of the second exam ";
    cin >> xm2;
    
    // process phase
    s1 = xm1 * 0.6;
    s2 = xm2 * 0.4;
    ws = s1 + s2;
    
    // output phase
    cout << setprecision(2) << fixed;
    cout << "The first exam valued 60% of the total grade you got a score of " << s1 << ", as for the second exam valued at 40% you scored " << s2 << "." << " Therefore, your weighted score out of the exams is " << ws << "." << endl;
    
    
}

