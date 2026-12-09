//
//  member2.h
//  Project CIS 121
//
//  Created by Paul Salazar on 2/12/26.
//
#include<string>
#include<iostream>
using namespace std;
class member
{
public:
    member(); // constructor declaration
    // need a set and get method/function
    void member_first_name(string fn);
    string member_first_name();
    void member_last_name(string ln);
    string member_last_name();
    void member_age(int age);
    int member_age();
    void membership_type(string mtype);
    string membership_type();
    float membership_cost();

protected:
    string p_fn;
    string p_ln;
    int p_age;
    string p_mtype;
    float p_cost;
};

member::member()
{
    p_fn = "Not entered";
    p_ln = "Not entered";
    p_mtype = "Not entered";
    p_age = 18;
    p_cost = 0.0f;
}

void member::member_first_name(string fn)
{
    p_fn = fn;
}

string member::member_first_name()
{
    return p_fn;
}

void member::member_last_name(string ln)
{
    p_ln = ln;
}

string member::member_last_name()
{
    return p_ln;
}

void member::membership_type(string mtype)
{
    p_mtype = mtype;
}

string member::membership_type()
{
    return p_mtype;
}

void member::member_age(int age)
{
    p_age = age;
}

int member::member_age()
{
    return p_age; 
}

float member::membership_cost()
{
    float cost;

    if (p_mtype == "Gold")
        cost = 1200.00f;
    else if (p_mtype == "Silver")
        cost = 1000.00f;
    else
        cost = 500.00f;

    if (p_age > 50)
        cost = cost * 0.90f;

    return cost;
}
