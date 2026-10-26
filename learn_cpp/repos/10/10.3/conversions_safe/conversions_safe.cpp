#include <iostream>

// 1. Value-preserving conversions are safe numeric converions where the destination type can exactly represent all possible values in the source type.
int main()
{
    int n { 5 };
    long l = n; // okay, produces long value 5

    short s { 5 };
    double d = s; // okay, produces double value 5.0

    // value-preserving conversion can always be convert back to the source type,
    // resuling in a value that is equivalent to the orginal value
    int nn = static_cast<int>(static_cast<long>(3)); // convert int 3 to long and back
    std::cout << nn << '\n';  // print 3 


    // 2. Reinterpretive conversions are unsafe numeric conversion 
    // where converted value may be different than the source value,
    // but no data is lost
    int n1 { 5 };
    unsigned int u1 { n1 }; // okay: will be converted to unsigned int 5 (value preserved)

    int n2 { -5 };
    unsigned int u2 { n2 }; // bad: will result in large integer outside range of signed int
    std::cout << u2 << '\n';

    // Values converted using a reinterpretive conversion can be converted back to source type,
    // resulting in a value equivalent to the original value(even if the initial conversion produced a value out of range of the source type)
    // As such reinterpretive conversions do not lose data during the conversion process
    int u = static_cast<int>(static_cast<unsigned int>(-5)); // convert '-5' to unsigned and back
        std::cout << u << '\n'; // prints -5


    // 3.Lossy conversions are unsafe numeric conversions where data may be lost during the conversion.
    int i = 3.0; // okay: will be converted to int value 3 (value preserved)
    int j = 3.5; // data lost: will be converted to int value 3 (fractional value 0.5 lost)

    // Conversion from double to float can also result in data loss
    float f = 1.2; // okay: will be converted to float value 1.2( value preserved)
    float g = 1.23456789; // data lost: will be converted to float 1.23457 (precision lost)

    // Converting a value that has lost data back to the source type will result in a value that is different that the original value
    double dd { static_cast<double>(static_cast<int>(3.5))}; // convert double 3.5 to int and back
    std::cout << dd << '\n'; // prints 3

    double dd2 { static_cast<double>(static_cast<float>(1.23456789)) }; // convert double 1.23456789 to float and back
    std::cout << dd2 << '\n'; // prints 1.23457;
    return 0;
}