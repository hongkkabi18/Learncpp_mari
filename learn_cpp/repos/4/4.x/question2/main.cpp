// Enter a double value
// Enter a double value 
// ---- input ----

// Enter +, -, *, or /: *
// 6.2 * 5 is 31


#include <iostream>

void calcurate_print(double x, double y, char ch)
{   
    double result{};

    if (ch == '+')
        result = x + y;
    else if (ch == '-')
        result = x - y;
    else if (ch == '*')
        result = x * y;
    else if (ch == '/')
        result = x / y;
    else
        return;
    std::cout << x << ' ' << ch << ' ' << y << " is " << result;
}


int main()
{
    std::cout << "Enter a double value: ";
    double x{};
    std::cin >> x;

    std::cout << "Enter a double value: ";
    double y{};
    std::cin >> y;
    // above is --- define ---


    char mathematical_symbol{};
    std::cout << "Enter +, -, *, or /: ";
    std::cin >> mathematical_symbol;
    // above is --- define ---

    
    calcurate_print(x, y, mathematical_symbol);
    // above is --- calcurate and print 
  
    return 0;
}

