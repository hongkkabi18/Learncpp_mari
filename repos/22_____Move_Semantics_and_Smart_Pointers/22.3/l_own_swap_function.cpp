/*
  You can implement the move constructor and move assignment using your own swap function, as long as your swap member function does not call the move consturcotr or move assignement.
*/


#include <iostream>
#include <string>
#include <string_view>

class Name
{
private:
  std::string m_name {}; // std::string is move capable

public:
  Name(std::string_view name) : m_name { name } {}

  Name(const Name& name) = delete;            // Delete copy constructor
  Name& operator=(const Name& name) = delete; // Delete copy assignment
		
  // Create our own swap friend function to swap the members of Name
  friend void swap(Name& a, Name& b) noexcept
  {
    // We avoid recursive calls by invoking std::swap on the std::string member,
    // not on Name
    std::swap(a.m_name, b.m_name);
  }

  Name(Name&& name) noexcept
  {
    std::cout << "Move ctor\n";
    
    std::swap(*this, name); // Now calling our swap, not std::swap
  }
  
  Name& operator=(Name&& name) noexcept
  {
    std::cout << "Move assign\n";
    
    std::swap(*this, name); // Now calling our swap, not std::swap
    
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
