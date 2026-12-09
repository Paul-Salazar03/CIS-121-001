//
//  ps11p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 9/11/26.
//
#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;
void computeextprice(int qty, double cost, double& extprice)
{
    extprice = qty * cost;
}

int main()
{
    string item;
    int quantity;
    double cost, extprice;
    double total = 0;

    ifstream infile;

    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 11/Grocery.text");

    infile >> item >> quantity >> cost;

    while (!infile.eof())
{
        computeextprice(quantity, cost, extprice);

    cout << setprecision(2) << fixed;
    cout << "Item:            " << item << endl;
    cout << "Quantity:        " << quantity << endl;
    cout << "Cost:           $" << cost << endl;
    cout << "Extended Price: $" << extprice << endl;
    cout << endl;
    
    total = total + extprice;

    infile >> item >> quantity >> cost;
}

    double tax, receipttotal;
    
    tax = total * 0.07;
    
    receipttotal = total + tax;
    
    cout << "Subtotal:      $" << total << endl;
    cout << "Tax:           $" << tax << endl;
    cout << "Receipt Total: $" << receipttotal << endl;

    infile.close();

    return 0;
}
