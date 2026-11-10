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

    void print() const { std::cout << this->m_id; } // use `this` pointer to access the implicit object and operator-> to select member m_id
};

int main()
{
    Simple simple { 1 };
    simple.setID(2);

    simple.print();

    return 0;
}

/*
    When compiled, the compiler rewrites the expression

    simple.setID(2); => Simple::setID(&simple, 2);
    
    note that simple has been chaned from an object prefix to a function argument!


    #-- -- -- -- -- #

    compiler rewrites functions is an implementation-specific detail, but the end-result is something like this
    
    void setID(int id) { m_id = id; }

    => static void setID(Simple* const this, int id) { this->m_id = id; }


    ##
    All non-static member functions have a this const pointer that holds the address of the implicit object.
*/