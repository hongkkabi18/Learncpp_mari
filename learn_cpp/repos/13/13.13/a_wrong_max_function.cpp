#include <iostream>

struct Pair
{
    int first {};
    int second {};
};

struct Pair // compile error: erroneous redefition of Pair
{
    double first {};
    double second {};
}

constexpr int max(Pair p) // pass by value because Pair is small
{
    return (p.first < p.second ? p.second : p.first);
}

constexpr double max(Pair p) // compile error: overloaded function differs only by return type
{
    return (p.first < p.second ? p.second : p.first);
}

int main()
{
    Pair p1 { 5, 6 };
    std::cout << max(p1) << " is larger\n";

    return 0;
}

/*
    Problems

    -First, unlike functions, type definition can't be overloaded.
    
    -Second, although functions can be overloaded, our max(Pair) function only differ by return type, and overloaded functions
     can't be differentiated solely by return type.

    -Third, there is a lot of redundancy here. Each Pair struct is identical (except for the data type) and same with our max(pair) function (except for the return type).
    
*/