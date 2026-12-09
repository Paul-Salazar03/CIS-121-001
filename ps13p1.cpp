//
//  ps13p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 16/11/26.
//
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
struct Car
{
    string make, model;
    double msrp;
};

void loadCars(Car cars[])
{
    ifstream infile;

    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 13/Cars.txt");

    for (int i = 0; i < 10; i++)
    
        infile >> cars[i].make
               >> cars[i].model
               >> cars[i].msrp;
    

    infile.close();
}
void displayCars(Car cars[])
{
    for (int i = 0; i < 10; i++)
    
        cout << setw(2) << cars[i].make << " " << cars[i].model << " $"  << cars[i].msrp << setw(10) << endl;
    
}

int main()
{
    Car cars[10];

    loadCars(cars);
    displayCars(cars);

    return 0;
}
