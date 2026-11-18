/*
Expensive-to-copy types shouldn't be pass by value, but if they are move-capable they can be returned by value???

passed values are class types, that process involves 4 steps
1. Construct the value to be passed.
2. Actually pass the value to the function.
3. Construct the value to be returned.
4. Actually pass the return value back to the caller
*/

#include <iostream>
#include <vector>

std::vector<int> doSomething(std::vector<int> v2)
{
    std::vector<int> v3 { v2[0] + v2[0] }; // 3 -- construct value to be returned to caller
    return v3; // 4 -- acually return value
}

int main()
{
    std::vector v1 { 5 }; // 1 -- construct value to be passed to function
    std::cout << doSomething(v1)[0] << '\n'; // 2 -- actually pass value

    std::cout << v1[0] << '\n';

    return 0;
}



/*
optimize with many tools at our disposal here: pass by reference or address, elision, move semantic, and out parameters

we can't optimize copies 1 and 3 at all.
we can affect is copies 2 and 4.

2


4   elided -> Posssibly. 
    
    out parameter -> Yes. Instead of constructing v3 as a local variable, we can construct
                     an empty std::vector object in the scope of the caller, 
                     and pass it to the function by non-const reference.

    move semantics -> Yes. v3 is going to be destroyed when the function returns, 
                      so instead of copying v3 back to the caller, we can use move
                      semantics to move its data to the caller, avoding the copy.

*/