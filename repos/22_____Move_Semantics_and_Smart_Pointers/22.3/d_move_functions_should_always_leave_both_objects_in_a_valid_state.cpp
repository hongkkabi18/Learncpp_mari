/*
  In the above examples,

  |--------------------------------------------------|
  
  // Move constructor
  // Transfer ownership of a.m_ptr to m_ptr
  Auto_ptr4(Auto_ptr4&& a) noexcept
    : m_ptr { a.m_ptr }
  {
    a.m_ptr = nullptr; 
  }


  // Move assignment
  // Transfer ownership of a.m_ptr to m_ptr
  Auto_ptr4& operator=(Auto_ptr4&& a) noexcept
  {
    // Self-assignment detection
    if (&a == this)
      return *this;

    // Release any resource we're holding
    delte m_ptr;
    
    // Transfer ownership of a.m_ptr to m_ptr
    m_ptr = a.m_ptr;
    a.m_ptr = nullptr;

    return *this;
  }
  
  |--------------------------------------------------|


                            both the move constructor and move assignemnt functions set a.m_ptr to nullptr.

  This may seem extraneous -- after all if `a` is a temporary r-value, why bother doing "cleanup" if parameter `a` is going to be destroyed anyway?


  Answer: When `a` goes out of scope, the destructor for `a` will be called, and `a.m_ptr` will be deleted.

          If at that point, `a.m_ptr` is still pointing to the same object as `m_ptr`, then `m_ptr` will be left as a dangling pointer.

	  When the object containing `m_ptr` eventually gets used (or destroyed), we'll get undefined behavior.


  When implementing move semantics, it is important to ensure the moved-from object is left in a valid state, so that it will destruct properly (without creating undefined behavior)
   
*/
