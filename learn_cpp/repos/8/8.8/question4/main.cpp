/*
Question #4

Now make the numbers print like this:

        1
      2 1
    3 2 1
  4 3 2 1
5 4 3 2 1
*/

/*
char x = ' ';
*/



#include <iostream>

int main()
{

  int iii { 1 };
  while( iii <= 5 )
  {
    
    int jjj { 5 };
    while ( jjj >= 1 )
    {   
        if ( jjj < iii )
            std::cout << ' ' << jjj << 'h';

        else if ( jjj == iii )
            std::cout << jjj;

        else 
            std::cout << ' ' << ' ';

        --jjj;
    }
    
    
    std::cout <<'\n';
    ++iii;
  }

    
}