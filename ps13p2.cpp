//
//  ps13p2.cpp
//  Project CIS 121
//
//  Created by Paul Salazar on 1/12/26.
//
#include<iostream>
#include<fstream>
#include<vector>
#include<string>
#include<iomanip>
using namespace std;
struct Student
{
    string fn, ln;
    double gpa;
};
void displayStudents(const vector<Student>& students);

int main()
{
    vector<Student> studentList;
    ifstream infile("/Users/paul/Desktop/Project CIS 121/Project CIS 121/Week 12/ps12p1students.txt");

    string fn, ln;
    double gpa;
    while (infile >> fn >> ln >> gpa)
        studentList.emplace_back(Student{fn, ln, gpa});
    

    infile.close();

    displayStudents(studentList);

    return 0;
}

void displayStudents(const vector<Student>& students)
{
    cout << "First Name   Last Name   GPA" << endl;
    cout << "---------------------------" << endl;

    for (const auto& s : students) {
        cout << s.fn << " " << s.ln << " " << s.gpa << endl;
    }
}
