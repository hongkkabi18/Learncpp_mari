/* consider following program! */

#include <iostream>

template <typename T>
class Auto_ptr1 
{
private:
  T* m_ptr {};

public:
  Auto_ptr1(T* ptr=nullptr)
    :m_ptr { ptr }
  {
  }

  ~Auto_ptr1()
  {
    delete m_ptr;
  }

  T& operator*()  const { return *m_ptr; }
  T* operator->() const { return m_ptr;  }
};

class Resource
{
public:
   Resource() { std::cout << "Resource acquired\n";  }
  ~Resource() { std::cout << "Resource destroyed\n"; }
};

int main()
{
  Auto_ptr1<Resource> res1 { new Resource {} };
  Auto_ptr1<Resource> res2 { res1 }; // Alternatively, don't intialize res2 and then assign res2 = res1;

  return 0;
} // res1 and res2 go out of scope here

/*
  prints
  |------------------|
  |Resource acquired |
  |Resource destroyed|
  |Resource destroyed|  free(): double free detected in tcache 2
  |----------------- |  Aborted                    (core dumped) ./a.out

  
  Because we haven't supplied a copy constructor or an assignment opertor, C++ provides one for us.
  
  And the functions provides do shallow copies.

  So when we initialize res2 with res1,both Auto_ptr1 variables are pointed at the same Resource.
*/

/* ------------------------------------------*/
/* similar problem with a function like this */
void passByValue(Auto_ptr1<Resource> res)
{
}

// int main()
// {
//   Auto_ptr1<Resource> res1{ new Resource {} };
//   passByValue(res1);
//
//   return 0;
// }
/* ------------------------------------------*/

/*
  When we do passByValue(res1); ==> res1 will be copied by value into parameter `res`,
  so both `res1.m_ptr` and `res.m_ptr` will hold the same address.

  When `res` is destroyed at the end of the function, `res1.m_ptr` is left dangling.
  When `res1.m_ptr' is later deleted, undefined behavior will result.
*/
