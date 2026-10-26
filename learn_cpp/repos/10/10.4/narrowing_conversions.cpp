/*

From a floating point type to an integral type.

From a floating point type to a narrower or lesser ranked floating point type, unless the value being converted is 
constexpr and is in range of the destination type 
(even if the destination type doesn't have the precision to store all the significan digits of the number)

From an integral to a floating point type, unless the value being converted is constexpr and whose value can be stored exactly in the destination type

From an integral type to another integral type that cannot represent all values of the original type, unless the value
being converted is constexpr and whose value can be stored exactly in the destination type
This covers both wider to narrower integral conversions, as well as integral sign conversions(signed to unsigned, or vice-versa)

*/