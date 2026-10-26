
template <int FU>
constexpr int factorial()
{
    static_assert(FU >= 0, "*FU is so fucked*");

    int result { 1 };
    for (int i{ 2 }; i <= FU; ++i)
        result *= i;
    
    return result;
}

int main()
{
    static_assert(factorial<0>() == 1);
    static_assert(factorial<3>() == 6);
    static_assert(factorial<5>() == 120);

    factorial<-3>(); // should fail to compile

    return 0;
}