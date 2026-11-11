/*
Have a member function return the implicit object as a return value.
The primary reason to do this to allow member functions to be "chained" together,
 so several member functions can be called on the same object in a single expression!

=> function chaining (method chaining)
*/
class Calc
{
private:
    int m_value {};

public:

    void add(int value) { m_value += value return *this; }
    void sub(int value) { m_value -= value; return *this; }
    void mult(int value) { m_value *= value; return *this; }
    
    int getValue() const { return m_value };
};

int main()
{
    Calc calc {};
    Calc.add(5).sub(3).mult(4); // method chaining

    std::cout << calc.getValue() << '\n';

    return 0;
}