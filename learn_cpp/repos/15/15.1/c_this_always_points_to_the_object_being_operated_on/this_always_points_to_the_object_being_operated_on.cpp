/*
Each member function has a single this pointer parameter that points to the implicit object
*/

#include <iostream>

class Simple
{
private:
    int m_id {};

public:
    Simple(int id)
        : m_id { id }
    {
    }

    int getID() const { return m_id; }
    void setID(int id) { m_id = id; }

    void print() const { std::cout << m_id; }
};

int main()
{
    Simple a { 1 }; // this = &a inside the Simple construcctor
    Simple b { 2 }; // this = &b inside the Simple constructor
    a.setID(3);     // this = &a inside member function setID()
    b.setID(4);     // this = &b inside member function setID()

    return 0;
}


/*
    Because this is just a function parameter (and not a member), it does not make instances of your class larger memory-wise.
*/