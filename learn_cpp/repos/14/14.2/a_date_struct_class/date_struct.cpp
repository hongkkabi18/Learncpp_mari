#include <iostream>

struct Date
{
    int day {};
    int month {};
    int year {};
};

void printDate(const Date& date)
{
    std::cout << date.day << '/' << date.month << '/' << date.year; // assume DMY format
}

int main()
{
    Date date { 1, 11, 26 }; // intialize using aggregate initialization
    printDate(date);

    return 0;
}