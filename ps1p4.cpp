//
//  ps1p4.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 7/09/26.
//
#include<iostream>
using namespace std;
int main()
{
int n1, n2, n3;
int c;
// input phase
cout << "Enter three integers ";
cin >> n1 >> n2 >> n3;
// process phase
c = (n1 + n2) * n3;
// output phase
cout << "The result is " << c << endl;
return 0;
}
