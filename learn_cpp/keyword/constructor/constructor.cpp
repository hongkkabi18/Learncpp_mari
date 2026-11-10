/*
constructor
{
    default constructor
    {
        implicit default constructor
        explicit default constructor
    }
        
        
    delegate constructor
        

    copy constructor
        
  
    copy elision


    converting constructor: can be used to perform an implicit conversion
    {
        explicit
        {
            explicit keyword to tell the compiler that a constructor should not be used as a converting constructor

            explicit constructor cannot be used to do copy initialization or copy list initialization.
            explicit constructor cannot be used to do implicit conversions (since this uses copy initilaization or copy list initializiation).

            ==> Explicit constructors can be used for direct and direct list initialization
        }
    }


    constexpr 
    {
        implicitly defined constructors are constexpr if they can be defined as such.
        exlicitly defaulted construcors must be explicitly defined as constexpr.
    }
}
*/