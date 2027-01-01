/*
  std::unique_ptr can be safely returned from a function by value:
*/

class Resource
{
public:
   Resource(){}
  ~Resource() {}
};

#include <memory> // for std::unique_ptr

std::unique_ptr<Resource> createResource()
{
  return std::make_unique<Resource>(); 
}

int main()
{
  auto ptr { createResource() };
  
  // do whatever man

  return 0;
}


/*
  In the above code, createResource() returns a std::unique_ptr by value

  If this value is not assigned to anything the temporary return value will go out of scope and the Resource will be cleaned up.

  If it is assigned (as shown in main()), in C++14 or earlier, move semantics will be employed to transfer the Resource from the return value to the object assigned to(in the above example, ptr),

  and in C++17 or newer, the return will be elided.

  This makes returning a resource by std::unique_ptr much safer than returning raw pointers!

  In general you should not return std::unique_ptr by pointer (ever) or reference (unless you have a specific compelling reason to).
*/
