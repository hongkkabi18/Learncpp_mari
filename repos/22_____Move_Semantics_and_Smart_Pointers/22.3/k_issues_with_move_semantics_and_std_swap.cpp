/*
  Copy and swap also works for move semantics, meaning we can implement our move constructor and move assignment by swapping resources with the object that will be destroyed.


  This has two benefits

  
  1. The persistent object now controls the resources that were previosly under ownership of the dying object (which was our primary goal).


  2. The dying object now controls the resources that were previously under ownership of the persistent object.

     When dying object actually dies, it can do any kind of cleanup required on those resources.


  When you think about swapping, the first thing that comes to mind is usally std::swap().

  However, implementing the move constructor and move assignment using `std::swap()` is problematic, as `std::swap()` calls both the move constructor and move assignment on move-capable objects.

  This will result in an infinite recursion issue.
*/

#include <iostream>
#include <string>
#include <string_view>
#include <utility>

class Name
{
private:
  std::string m_name {}; // std::string is move capable

public:
  Name(std::string_view name) : m_name { name } {}

  Name(const Name& name) = delete;            // Delete copy constructor
  Name& operator=(const Name& name) = delete; // Delete copy assignment
			       
  Name(Name&& name) noexcept
  {
    std::cout << "Move ctor\n";
    
    std::swap(*this, name); // bad!
  }
  
  Name& operator=(Name&& name) noexcept
  {
    std::cout << "Move assign\n";
    
    std::swap(*this, name); // bad!
    
    return *this;
  }

  const std::string& get() const { return m_name; }
};

int main()
{
  Name n1 { "Alex" };
  n1 = Name{ "Joe" }; // invokes move assignment

  std::cout << n1.get() << '\n';

  return 0;
}
