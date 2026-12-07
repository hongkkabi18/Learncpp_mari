// five() is a function that returns the value 5
int five()
{
    return 5;
}

int main()
{
    int a { 2 };            // initialize variable a with literal value 2
    int b { 2 + 3 };        // initialize variable b with computed value 5
    int c { (2 * 3) + 4 };  // initialize variable c with computed value 10
    int d { b };            // initialize variable d with variable value 5
    int e { five() };       // initialize variable e with function return value 5

    return 0;
}

/*
    Note that the initializers above make use of a variety of different entities: literals, variables, operators, and function calls
    Somehow, C++ is converting all of these different things into a single value that can then be used as the initial value for the variable

    In general programming, an expression is a non-empty sequence of literals, variables, operators, and function calls that calculates a value.
    The process of excuting an expression is called evaluation, and the resulting value produced is calle the result of the expression
    (also sometimes called the return value).


    -For advanced readears
    In C++, the result of an expression is one of the following
        A value(most commoly)
        An object or a function.
        Nothing. These are the result of non-value returning function calls
*/