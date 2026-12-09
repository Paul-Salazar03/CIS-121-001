//
//  ps1p5.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 7/09/26.
//
#include<iostream>
using namespace std;
int main()
{
float r1, r2;
float s, p, d;
// input phase
cout << "Enter two real numbers ";
cin >> r1 >> r2;
// process phase
s = r1 + r2;
d = r1 - r2;
p = r1 * r2;
// output phase
cout << "The sum is " << s << endl;
cout << "The difference is " << d << endl;
cout << "The product is " << p << endl;
return 0;
}
