/*
  At the beginning of the chapter, we discussed how the use of pointers canlead to bugs and memory leaks in some situations.

  For example, this can happen when a function early returns, or throws an exception, and the pointer is not properly deleted.
*/


#include <iostream>

class Resource
{
};

void someFunction()
{
  auto* ptr { new Resource() };
  
  int x {};
  std::cout << "Enter an integer: ";
  std::cin >> x;

  if (x == 0)
    throw 0; // the function returns early, and ptr won't be deleted!

  // do stuff with ptr here
  
  delete ptr;
};


/*
  Now that we've covered the fundamentals of move semantics, we can return to the topic of smart pointer classes.

  Although smart pointers can offer other features, the defining characteristic of a smart pointer is that it manages a dynamically allocated resource provided by the user of the smart pointer, and ensures the dynamically allocated object is properly cleaned up at the appropriate time (usally when the smart pointer goes out of scope).


  Because of this, smart pointers should never be dynamically allocated themselves (otherwise, there is the risk that the smart pointer may not be properly deallocated, which means the object it owns would not be deallocated, causing a memory leak).

  By always allocating smart pointers on the stack (as local variables or composition members of a class), we're guaranteed that the smart pointer will properly go out of scope when the function or object it is contained within ends, ensuring the object the smart pointer owns is properly deallocated.


  C++11 standard library ships with 4 smart pointer classes:
  
  -std::auto_ptr (removed in C++17)

  -std::unique_ptr
  
  -std::shared_ptr

  -std::weak_ptr

  
  std::unique_ptr is by far the most used smart pointer class, so we'll cover that one first.

  In the following lessons, we'll cover std::shared_ptr and std::weak_ptr.
*/
