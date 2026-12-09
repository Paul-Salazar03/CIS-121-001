//
//  ps12p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 15/11/26.
//
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
void loadarrays(string city[], long population[])
{
    ifstream infile;
    infile.open("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 12/ps12p2city.txt");

    for (int i = 0; i < 8; i++)
    
        infile >> city[i] >> population[i];
    
    infile.close();
}

void seqsearcharrays(string search_city, string city[], long population[])
{
    bool found = false;

    for (int i = 0; i < 8; i++)
    {
        if (city[i] == search_city)
        {
            cout << city[i] << " has a population of " << population[i] << endl;
            found = true;
            break;
        }
    }

    if (!found)
    
        cout << search_city << " not found" << endl;
    
}

int main()
{
    string city[8];
    long population[8];
    string search_city;

    loadarrays(city, population);

    cout << "Enter city name, ctl+z to stop: ";
    cin >> search_city;

    while (!cin.eof())
    {
        seqsearcharrays(search_city, city, population);
        cout << "Enter city name, ctl+z to stop: ";
        cin >> search_city;
    }

    cout << endl << "Goodbye. Have a nice day." << endl;

    return 0;
}
