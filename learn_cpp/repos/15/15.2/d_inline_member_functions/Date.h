/*
types are exempt from the part of the one-definition rule(ODR)
member functions are not exempt from the ODR

member functions defined inside the class definition are implicitly inline
member functions defined outside the class definition can be left in the header file if they are made inline
*/

#ifndef DATE_H
#define DATE_H

#include <iostream>

class Date
{
private:
    int m_year {};
    int m_month {};
    int m_day {};

public:
    Date(int year, int month, int day);

    void print() const;

    int getYear() const { return m_year; }
    int getMonth() const { return m_month; }
    int getDay() const { return m_day; }
};

inline Date::Date(int year, int month, int day) // now inline
    : m_year { year }
    , m_month { month }
    , m_day { day }
{
}

inline void Date::print() const // now inline
{
    std::cout << "Date(" << m_year << ", " << m_month << ", " << m_day << ")\n";
};

#endif