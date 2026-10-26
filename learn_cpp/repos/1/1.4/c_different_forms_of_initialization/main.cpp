// 5 common form of initiallization in C++

int main()
{

    int a;          // default-initialization ( no initilizer )

    
    // Traditional initialization forms:
    int b = 5;      // copy-initialization ( initial value after equals sign )
    int c ( 6 );    // direct-initialization ( initial value in parenthesis )

    // Modern initialization forms:
    int d { 7 };    // direct-list-initialization ( initial value in braces )
    int e {};       // value-initialization ( empty braces )

}