#include <iostream>

class Foo
{
private:
    int m_x {};
    int m_y {};

    // Note: no constructors declared
};

int main()
{
    Foo foo {};

    return 0;
}