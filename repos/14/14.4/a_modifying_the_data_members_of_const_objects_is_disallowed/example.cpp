struct Date
{
    int year {};
    int month {};
    int day {};

    void incrementDay()
    {
        ++day;
    }
};

int main()
{
    const Date today { 2026, 11, 2 }; // const

    today.day += 1;         // compile error: can't modify member of const object
    today.incrementDay();   // compiler error: can't call member function that modifies member of const object

    return 0;
}