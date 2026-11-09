#include <iostream>

class Dollars
{
private:
    int m_dollars {};

public:
    Dollars(int d)
        : m_dollars { d }
    {
    }

    int getDollars() const { return m_dollars; }
};

void print(Dollars d)
{
    std::cout << "$" << d.getDollars();
}

int main()
{
    print(5);

    return 0;
}

/* this may have been the caller's intent, but it's hard to tell. */