//
//  ps12p1.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 15/11/26.
//
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
void loadarrays(string fname[], string lname[], double gpa[])
{
    ifstream infile;
    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 12/ps12p1students.txt");

    for (int i = 0; i < 10; i++)
    
    infile >> fname[i] >> lname[i] >> gpa[i];
    
    infile.close();
}

void displayarrays(string fname[], string lname[], double gpa[])
{
    cout << "Student List and GPA:" << endl;
    for (int i = 0; i < 10; i++)
    
    cout << fname[i] << " " << lname[i] << " " << gpa[i] << endl;
    
}
void reversearrays(string fname[], string lname[], double gpa[])
{
    cout << endl << "Reverse Order:" << endl;
    for (int i = 9; i >= 0; i--)
    
    cout << fname[i] << " " << lname[i] << " " << gpa[i] << endl;

}

int main()
{
    string fname[10];
    string lname[10];
    double gpa[10];

    loadarrays(fname, lname, gpa);
    displayarrays(fname, lname, gpa);
    reversearrays(fname, lname, gpa);

    return 0;
}
