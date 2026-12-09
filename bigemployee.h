//
//  bigemployee.h
//  Project CIS 121
//
//  Created by Paul Salazar on 6/12/26.
//
#include<iostream>
#include<iomanip>
#include"employee.h"
#include<string>
using namespace std;

class Manager: :public Employee
{
public:

   float LT_Bonus();

protected:

   float m_lt_bonus;

};

float Manager: :LT_Bonus()
{
    m_lt_bonus = m_salary * 0.050f;

    return m_lt_bonus;
   
}
