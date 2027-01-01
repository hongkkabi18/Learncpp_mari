/*
  Unlike std::unique_ptr, which is designed to singly own and manage a resource, std::shared_ptr is meant to solve the case where you need multiple smart pointers co-owning a resource.


  This means that it is fine to have multiple std::shared_ptr pointing to the same resource.

  Internally, std::shared_ptr keeps track of how many std::shared_ptr are sharing the resource.

  As long as at least one std::shared_ptr is pointing to the resource, the resource will not be deallocated, even if individual std::shared_ptr are destroyed.

  As soon as the last std::shared_ptr managing the resource goes out of scope (or is reassigned to point at something else), the resource will be deallocated.

  
  Like std::unique_ptr, std::shared_ptr lives in the <memory> header.
*/

#include <iostream>
#include <memory> // for std::shared_ptr

class Resource
{
public:
   Resource() { std::cout << "Resource acquired\n"; }
  ~Resource() { std::cout << "Resource destroyed\n"; }
};

int main()
{
  // allocate a Resource object and have it owned by std::shared_ptr
  Resource* res { new Resource };
  std::shared_ptr<Resource> ptr1 { res };
  
  {
    std::shared_ptr<Resource> ptr2 { ptr1 }; // make another std::shared_ptr pointing to the same thing

    std::cout << "Killing one shared pointer\n";
  } // ptr2 goes out of scope here, but nothing happens

  std::cout << "Killing another shared pointer\n";

  return 0;
} // ptr1 goes out of scope here, and the allocated Resource is destroyed


/*
  This prints

  |----------------------------------------|
  | Resource acquired                      |
  | Killing one shared pointer             |
  | Killing another shared pointer         |
  | Resource destroyed                     |
  |----------------------------------------|

  
  In the above code, we create a dynamic Resource object, and set a std::shared_ptr named ptr1 to manage it.

  Inside the nested block, we use the copy constructor to create a second std::shared_ptr (ptr2) that points to the same Resource.

  When ptr2 goes out of scope, the Resource is not deallocated, because ptr1 is still pointing at the Resource.

  When ptr1 goes out of scope, ptr1 notices there are no more std::shared_ptr managing the Resource, so it deallocates the Resource.


  Note that we created a second shared pointer from the first shared pointer.

  This is important. Consider the following similar program:
*/
