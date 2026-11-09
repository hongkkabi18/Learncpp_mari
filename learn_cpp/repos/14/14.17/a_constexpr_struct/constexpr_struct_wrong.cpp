#include <iostream>

struct Pair
{
    int m_x {};
    int m_y {};

    constexpr int greater() const // can evaluate at either compile-time or runtime
    {
        return (m_x > m_y ? m_x : m_y );
    }
};

int main()
{
    Pair p { 5, 6 };
    std::cout << p.greater() << '\n'; // okay: p.greator() evaluates at runtime

    constexpr int g { p.greater() }; // compile error: p nt constexpr
    std::cout << g << '\n';
}