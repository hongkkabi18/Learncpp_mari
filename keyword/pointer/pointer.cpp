/*

-----Pointer to const value-----
    int x { 5 }; 
    const int* ptr { &x };  // can point both const/non-const variables.

    ptr = &y;   // okay
    *ptr = 6;   // not allowed: ptr points to a "const int" so we can't change the value throught ptr
    x = 6;      // allowed: the value is still non-const when accessed through non-const identifier x



-----Const pointers-----
    int x { 5 };
    int y { 6 };
    
    int* const ptr { &x };
    
    ptr = &y;   // error: conce initialized, a const pointer can not be changed
    *ptr = 6;   // okay: the value being pointed to is non-const
*/