/*
  In the Auto_ptr4 class above, we left the copy constructor and assignment operator for comparison purposes.

  But in move-enabled classes, it is sometimes desirable to delete the copy constructor and copy assignment functions to ensure copies aren't made.

  In the case of our Auto_ptr class, we don't want to copy our templated object T -- both because it's expensive, and whatever class T is may not even support copying!

  
  Here's a version of Auto_ptr that supports move semantics but not copy semantics
*/

#include <iostream>

template<typename T>
class Auto_ptr5
{
private:
  T* m_ptr {};
public:
  Auto_ptr5(T* ptr = nullptr)
    : m_ptr { ptr }
  {
  }

  ~Auto_ptr5()
  {
    delete m_ptr;
  }

  // Copy constructor -- no copying allowed! 
  Auto_ptr5(const Auto_ptr5& a) = delete;
  
  // Move constructor
  // Transfer ownership of a.m_ptr to m_ptr
  Auto_ptr5(Auto_ptr5&& a) noexcept
    : m_ptr { a.m_ptr }
  {
    a.m_ptr = nullptr;
  }
  
  // Copy assignment -- no copying allowed!
  Auto_ptr5& operator=(const Auto_ptr5& a) = delete;
  
  // Move assignment
  // Transfer ownership of a.m_ptr to m_ptr
  Auto_ptr5& operator=(Auto_ptr5& a) noexcept
  {
    // self-assignment detection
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
  T* operator->() const { return m_ptr; }
  bool isNull()   const { return m_ptr == nullptr; }
};


/*
  If you were to trying to pass An Auto_ptr5 l-value to a function by value, the compiler would complain that the copy constructor required to initialize the function parameter has been deleted.

  This is good, because we should probably be passing Auto_ptr5 by const l-value reference anyway!

  Auto_ptr5 is (finally) a good smart pointer class. 

  And in fact the standard library contains a class very much lie this one (that you should use instead), named std::unique_ptr.
*/
