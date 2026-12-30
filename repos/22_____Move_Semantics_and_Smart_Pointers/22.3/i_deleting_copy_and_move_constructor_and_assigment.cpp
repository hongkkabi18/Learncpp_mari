/*
  You can delete the move constructor and move assignment using the `delete` syntax in the exact same way you can delete the copy constructor and copy assignment.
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

  Name(const Name& name) = delete;
  Name& operator=(const Name& name) = delete;
  
  Name(Name&& name) = delete;
  Name& operator=(Name&& name) = delete;

  const std::string& get() const { return m_name; }
};

int main()
{
  Name n1 { "Alex" };
  n1 = Name { "Joe" }; // error: move assignment deleted

  std::cout << n1.get() << '\n';

  return 0;
};


/* 
   If you delete the copy constructor, the compiler will not generate an implicit move constructor (making your objects neither copyable nor movable).

   Therefore, when deleting the copy constructor, it is useful to be explicit about what behavior you want from your move constructors.

   Either explicitly delete them (making it clear this is the desired behavior), or default them (making the class move-only)
*/



