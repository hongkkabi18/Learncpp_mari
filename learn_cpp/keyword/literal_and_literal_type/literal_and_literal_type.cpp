/*
14.7
literal and literal_type are distinct 

literal type is any type for which it might be possible to create an object with a constant expression

literal: constexpr value
literal type: type that can be used as the type of constexpr value

literal always has a literal type. However, a value or object with a literal type need not be a literal.
*/