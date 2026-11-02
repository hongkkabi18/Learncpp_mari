struct Date
{
    int year {};
    int month {};
    int day {};

    void incrementDay() const // made const
    {
        ++day;  // compiler error: const function can't modify member
    }
};

int main()
{
    const Date today { 2026, 11, 2 }; // const
    
    today.incrementDay();

    return 0;    
}