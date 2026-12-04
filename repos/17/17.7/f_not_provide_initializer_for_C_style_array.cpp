/*
    If you do not provide an initializer for a C-style array, the elements will be default initialized.

    In most cases, this will result in elements being left uninitialized. 
    
    Because we generally want our elements to be initialized, 
    C-style arrays should be value initialized (using empty braces) when defined with no initializers.
*/

int main()
{
    int arr1[5];        // Members default initialized (int elements are left uninitialized)
    int arr2[5] {};     // Members value initialized (int elements are zero initialized) (preferred)

    return 0;
}