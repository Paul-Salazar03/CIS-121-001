//
//  ps12p3.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 15/11/26.
//
#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>
using namespace std;
void loadarrays(string fname[], string lname[], double salary[])
{
    ifstream infile;
    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 12/Empldata.txt");

    for (int i = 0; i < 10; i++)
    
        infile >> fname[i] >> lname[i] >> salary[i];
    
    infile.close();
}

void seqsearcharrays(string search_lname, string fname[], string lname[], double salary[])
{
    bool found = false;

    for (int i = 0; i < 10; i++)
    {
        if (lname[i] == search_lname)
        {
            cout << fname[i] << " " << lname[i] << " " << salary[i] << endl;
            found = true;
        }
    }

    if (!found)
        cout << search_lname << " not found" << endl;
}

int main()
{
    string fname[10];
    string lname[10];
    double salary[10];
    string search_lname;

    loadarrays(fname, lname, salary);
    
    cout << "Enter employee last name, ctl+z to stop: ";
    cin >> search_lname;

    while (!cin.eof())
    {
        seqsearcharrays(search_lname, fname, lname, salary);
        cout << "Enter employee last name, ctl+z to stop: ";
        cin >> search_lname;
    }

    return 0;
}
