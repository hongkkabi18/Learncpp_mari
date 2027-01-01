/*
  Much like std::make_unique() can be used to create a std::unique_ptr in C++14, std::make_shared() can (and should) be used to make a std::shared_ptr.

  std::make_shared() is available in C++11.

  Here's our original example, using std::make_shared()
*/

#include <iostream>
#include <memory> // for std::shared_ptr

class Resource
{
public:
   Resource() { std::cout << "Resource acuired\n"; }
  ~Resource() { std::cout << "Resource destroyed\n"; }
};

int main()
{
  // allocate a Resource object and have it owned by std::shared_ptr
  auto ptr1 { std::make_shared<Resource() };
  
  {
    auto ptr2 { ptr1 }; // create ptr2 using copy of ptr1

    std::cout << "Killing one shared pointer\n";
  } // ptr2 goes out of scope here, but nothing happens

  std::cout << "Killing another shared pointer\n";

  return 0;
} // ptr1 goes out of scope here, and the allocated Resource is destroyed
 

/*
  The reason for using ... 

*/
