/*
    Second, and perhaps most importantly, array decay can make refactoring (braeking long functons into shorter, more modular functions) difficult.
    Code that works as expected with a non-decayed array may not compile (or worse, may silently malfunction) when the same code is using a decayed array.
*/


/*
    Third, not having length informatoin creates several programmatic challenges. 
    Without length information, it is difficult ot sanity check the length of the array.
    
    Users can easily pass in arrays that are shorter than expected (or even pointers to a single value),
    Which will then cause undefined behavior when they are subscripted with an invalid index.
*/

#include <iostream>

void printElement2(int arr[])
{
    // How do we ensure that arr has at least three elements?
    std::cout << arr[2] << '\n';
}

int main()
{
    int a[] { 3, 2, 1 };
    printElement2(a);  // ok

    int b[] { 7, 6 };
    printElement2(b);  // compiles but produces undefined behavior

    int c { 9 };
    printElement2(&c); // compiles but produces undefined behavior --> I have no idea why this work. :<, 
                       //                                                                                may be int arr[] is work as int* arr?

    return 0;
}
