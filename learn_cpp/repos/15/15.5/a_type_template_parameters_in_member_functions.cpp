#include <ios>      // for std::boolalpha
#include <iostream>

// class template 
template <typename T> // type template parameter declare
class Pair
{                     // type template parameter definition start
private:
    T m_first {};
    T m_second {};

public:
    // When we define a member function inside the class definition,
    // the template parameter declaration belonging to the class applies
    Pair(const t& first, const t& second)
        : m_first { first }
        , m_second { second }
    {
    }

    bool isEqual(const Pair<T>& pair);
};                     // type template parameter definition end

// When we define a member function outside the class definition,
// we need to resupply a template parameter declaration
template <typename T>
bool Pair<T>::isEqual(const Pair<T>& pair)
{
    return m_first == pair.m_first && m_second == pair.m_second; 
}

int main()
{
    //Pair p1 { 5, 6 }; // uses CTAD to infer type Pair<int>
    // * in example Alex use this but, CTAD doesn't work here .. idk !!?!!
    
    Pair<int> p1 { 5, 6 };

    return 0;
}