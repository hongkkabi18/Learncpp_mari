/*
  IMPLICIT CONVERSION HAPPENS AT ARRAY/FUNCTION POINTER IS NIGHTMARE..

  btw, in here i think somefunc() can be used because class object is existed after
  class initialization is operated.
*/

#include <iostream>

class Example 
{
private:
  int m_x {};

public:
  Example(int x) : m_x { x } 
  {
    someFunc(); // what the hell
  }
  void someFunc()
  {
    std::cout << "testing: declare member function and outside definition" << '\n';
  }
};


int main()
{
 Example example{ 3 };
 example.someFunc();

  return 0;
}
