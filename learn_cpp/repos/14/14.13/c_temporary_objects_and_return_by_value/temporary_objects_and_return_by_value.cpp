#include <iostream>

class IntPair
{
private:
    int m_x {};
    int m_y {};

public:
    IntPair(int x, int y)
        : m_x { x }, m_y { y }
    {}

    int x() const { return m_x };
    int y() const { return m_y };
};

void print(IntPair p)
{
    std::cout << "(" << p.m_x << << ", " << p.m_y << ")\n";
}

// Case 1: Create named variable and return
IntPair ret1()
{
    IntPair p { 3, 4 };
    return p; // returns temporary object (initialized using p)
}

int main()
{

    return 0;
}   