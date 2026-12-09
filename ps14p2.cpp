//
//  ps14p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 6/12/26.
//
#include <iostream>
#include<iomanip>
#include"/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 14/computer.h"
using namespace std;
int main()
{
    
    class computer mycomputer;
    
    mycomputer.computermake("Lenovo");
    // mycomputer.computermodel();
    mycomputer.computerCPU("Intel");
    mycomputer.computerHD("SSD");
    mycomputer.computerRAM("32GB");
    mycomputer.computerType("Laptop");
    
    cout << mycomputer.computermodel() << endl;
    
    cout << setprecision(2) << fixed;
    cout << "Cost is $" << mycomputer.computerCost() << endl;
    
}
