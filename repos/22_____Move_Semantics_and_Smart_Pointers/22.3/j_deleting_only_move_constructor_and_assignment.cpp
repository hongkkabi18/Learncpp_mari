/*
  While deleting only the move consturctor and move assignment may seem like a good idea if you want a copyable but not movable object, this has the unfortunate consequence of making the class not returnable by value in cases where mandatory copy elision does not apply.

  This happens because a deleted move constructor is still a declared function, and thus is eligible for overload resolution.

  And return by value will favor a deleted move constructor over a non-deleted copy constructor
*/

#include <iostream>
#include <string>
#include <string_view>

class Name
{
private:
  std::string m_name {};

public:
  Name(std::string_view name)
    : m_name { name }
  {
  }

  Name(const Name& name) = default;
  Name& operator=(const Name& name) = default;

  Name(Name&& name) = delete;
  Name& operator=(Name&& name) = delete;

  const std::string& get() const { return m_name; }
};

Name getJoe()
{
  Name joe { "Joe" };
  return joe; // error: move constructor was deleted;
}

int main()
{
  Name n { getJoe() };
  
  std::cout << n.get() << '\n';

  return 0;
}
