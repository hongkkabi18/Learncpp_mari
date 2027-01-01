/*
  If you want the function to take ownership of the contents of the pointer, pass the std::unique_ptr by value. Note that because copy semantics have been disabled, you'll need to use std::move to actually pass the variable in.
*/


#include <iostream>
#include <memory> // for std::unique_ptr
#include <utility> //for std::move

class Resource
{
public:
   Resource() { std::cout << "Resource acquired\n"; }
  ~Resource() { std::cout << "Resourec destroyed\n"; }
};

std::ostream& operator<<(std::ostream& out, const Resource&)
{
  out << "I am a resource";
  return out;
}

// This function takes ownership of the Resource, which isn't what we want
void takeOwnership(std::unique_ptr<Resource> res)
{
  if (res)
    std::cout << *res << '\n';
} // the Resource is destroyed here

int main()
{
  auto ptr { std::make_unique<Resource>() };
  
  // takeOwnership(ptr); // This doesn't work, need to use move semantics
  takeOwnership(std::move(ptr)); // ok: use move semantics

  std::cout << "Ending program\n";
   
  return 0;
}


/*
  The above program prints:
  
  |--------------------|
  | Resource acquired  |
  | I am a resource    |
  | Resource destoryed |
  | Ending program     |
  |--------------------|


  Note that in this case, ownership of the Resource was transferred to takeOwnership(), so the Resource was destroyed at the end of takeOwnership() rather than the end of main().
*/
