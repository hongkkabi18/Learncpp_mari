/*
  C++11 defines two new functions in service of move semantics: a move constructor, and a move assignment operator.

  ...

  However, whereas the copy flavors of these functions take a const l-value reference parameter (which will bind to just about anything),

  the move flavors of these functions use non-const rvalue reference parameters (which only bind to rvalues).

  

  Here's the same Auto_ptr3 as above(a_recap...), with a move constructor and move assignment operator added.

  We've left in the deep-copying copy constructor and copy assignment operator for comparison purposes.
*/

#include <iostream>

template<typename T>
class Auto_ptr4 
{
private:
  T* m_ptr {};

public:
  Auto_ptr4(T* ptr = nullptr)
    : m_ptr { ptr }
  {
  }

  ~Auto_ptr4()
  {
    delete m_ptr;
  }

  // Copy constructor
  // Do deep copy of a.m_ptr to m_ptr
  Auto_ptr4(const Auto_ptr4& a)
  {
    m_ptr = new T;
    *m_ptr = *a.m_ptr;
  }

  // Move constructor
  // Transfer ownership of a.m_ptr to m_ptr
  Auto_ptr4(Auto_ptr4&& a) noexcept
    : m_ptr { a.m_ptr }
  {
    a.m_ptr = nullptr; // we'll talk more about this line below
  }

  // Copy assignment
  // Do deep copy of a.m_ptr to m_ptr
  Auto_ptr4& operator=(const Auto_ptr4& a)
  {
    // Self-assignment detection
    if (&a == this)
      return *this;

    // RElease any resource we're holding
    delete m_ptr;
    
    // Copy the resource
    m_ptr = new T;
    *m_ptr = *a.m_ptr;

    return *this;
  }
  
  // Move assignment
  // Transfer ownership of a.m_ptr to m_ptr
  Auto_ptr4& operator=(Auto_ptr4&& a) noexcept
  {
    // Self-assignment detection
    if (&a == this)
      return *this;

    // Release any resource we're holding
    delete m_ptr;

    // Transfer ownership of a.m_ptr to m_ptr
    m_ptr = a.m_ptr;
    a.m_ptr = nullptr;

    return *this;
  }

  T& operator*()  const { return *m_ptr; }
  T* operator->() const { return  m_ptr; }
  bool isNull()   const { return  m_ptr == nullptr; }
};

class Resource
{
public:
  Resource() { std::cout << "Resource acquired\n"; }
 ~Resource() { std::cout << "Resource destroyed\n";}
};

Auto_ptr4<Resource> generateResource()
{
  Auto_ptr4<Resource> res { new Resource };
  return res; // this return value will invoke the move constructor
}

int main()
{
  Auto_ptr4<Resource> mainres;
  mainres = generateResource(); // this assignement will invoke the move assignment

  return 0;
}

/*       
	 print
  |--------------------|
  | Resource acquired  |
  | Resource destroyed |
  |--------------------|

  
  1. Inside generateResource(), local variable res is created and initialized with a dynamically allocated Resource, which causes the first "Resource acquired".



  2. Res is return back to main() by value. Res is move constructed into a temporary object, transferring the dynamically created object stored in res to the temporary object.


  
  3. Res goes out of scope. Because res no longer manages a pointer (it was moved to the temporary), nothing interesting happens here.



  4. The temporary object is move assigned to mainres. This transfers the dynamically created object stored in the temporary to mainres.



  5. The assignment expression ends, and the temporary object goes out of expression scope and is destroyed. 

     However, because the temporary no longer manages a pointer (it was movde to mainres), nothing intersting happens here either.



  6. At the end of main() mainres goes out of scope, and our final "Resource destroyed" is displayed.
*/




/* Implicit move constructor and move assignment operator 
  
   The compiler will create an implicit move constructor and move assignment operator if all of the following are true

   - There are no user-declared copy constructors or copy assignment operators.

   - There are no user-declared move constructors or move assignment operators.

   - There is no user-declared destructor.


   These functions do a memberwise move, which behaves as follows:
   
   -If member has a move constructor or move assignment (as appropriate), it will be invoked.
   
   -Otherwise, the member will be copied.
   
   notably, this means that pointers will be copied, not moved!
*/
