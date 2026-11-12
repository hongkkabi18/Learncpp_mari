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
        : m_cookie { cookie }
        , m_sun { sun }
        , m_house { house }
    { 
    }

    const A& first() const { return m_cookie; }
    const B& two() const { return m_sun; }
    const C& three() const { return m_house; }

    void print() const; 
};

    template <typename A, typename B, typename C>
    void Triad<A, B, C>::print() const
    {
        std::cout << "[" << Triad::m_cookie << ", " << Triad::m_sun << ", " << Triad::m_house << "]";
    }

int main()
{
    Triad<int, int, int> t1 { 1, 2, 3 };
    t1.print();
    std::cout << '\n';
    std::cout << t1.first() << '\n';

    using namespace std::literals::string_literals;
    const Triad t2 { 1, 2.3, "Hello"s };
    t2.print();
    std::cout << '\n';

    return 0;
}