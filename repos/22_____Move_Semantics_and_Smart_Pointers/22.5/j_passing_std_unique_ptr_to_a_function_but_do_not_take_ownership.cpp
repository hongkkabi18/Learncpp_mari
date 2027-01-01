/*
  However, most of the time, you won't want the function to take ownership of the resource.


  Although you can pass a std::unique_ptr by const reference (which will allow the function to use the object without assuming ownership), it's better to just pass the resource itself (by pointer or reference, depending on whether null is a valid argument).

This allows the function to remain agnostic of how the caller is managing its resources.


To get a raw pointer from a std::unique_ptr, you can use the get() member function:
*/


#include <memory> // for std::unique_ptr
#include <iostream>

class Resource
{
public:
  Resource() { std::cout << "Resource acquired\n"; }
  ~Resource() { std::cout << "Resource destroyed\n"; }
};

std::ostream& operator<<(std::ostream& out, const Resource&)
{
  out << "I am a resource";
  return out;
}

// The function only uses the resource, so we'll accept a pointer to the resource, not a reference to the whole std::unique_ptr<Resource>
void useResource(const Resource* res)
{
  if (res)
    std::cout << *res << '\n';
  else
    std::cout << "No resource\n";
}

int main()
{
  auto ptr { std::make_unique<Resource>() };

  useResource(ptr.get()); // note: get() used here to get a pointer to the Resource

  std::cout << "Ending program\n";

  return 0;
} // The Resource is destroyed here


/*
  The above program prints:
  
  |--------------------|
  | Resource acquired  |
  | Ending program     |
  | Resource destroyed |
  |--------------------|
*/
