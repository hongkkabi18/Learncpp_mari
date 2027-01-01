/*
  In the previous lesson, we saw how std::shared_ptr allowed us to have multiple smart pointers co-owning the same resource

  However, in certain cases, this can be problematic.

  Consider the following case, where the shared pointers in two seperate objects each point at the other object:
*/


#include <iostream>
#include <memory> // for std::shared_ptr
#include <string>

class Person
{
private:
  std::string m_name;
  std::shared_ptr<Person> m_partner; // initial created empty

public:
  // write.. 
};
  
