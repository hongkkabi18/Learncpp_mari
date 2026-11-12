#include <iostream>
#include <string>
#include <string_view>

template <typename A, typename B, typename C>
class Triad
{
private:
    A m_cookie {};
    B m_sun {};
    C m_house {};

public:
    Triad(const A& cookie, const B& sun, const C& house)
    : m_cookie = cookie
    , m_sun = sun
    , m_house = house
    { 
    }

    /*
        access functions
        first()
        second()
        third ()
    */
    const A& first() const { return m_cookie; }
    const B& two() const { return m_sun; }
    const C& three() const { return m_house; }

    void print();
};

    template <typename T>
    void print(T what)
    {
        std::cout << "[" << what.first() << ", " << m_sun << ", " << m_house << "]\n";
    }

int main()
{
    Triad<int, int, int> t1 { 1, 2, 3 };
    t1.print();
    std::cout << '\n';
    std::cout << t1.first() << '\n';
}