/*
    If more initializers are provided in an intializer list than the defined array length, the compiler will error.

    If fewer initializers are provided in an intializer list than the defined array length, 
    the remaining elements without initializers are value initialized
*/

int main()
{
    int a[4] { 1, 2, 3, 4, 5 }; // compile error: too many initializers
    int b[4] { 1, 2 };          // arr[2] and arr[3] are value initialized
    
    return 0;
}