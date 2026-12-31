/* 
   C++ allows self-assignment
   
   |----------------------------------------|
   | int main()                             |
   | {                                      |
   |   Fraction f1 { 5, 3 };                |
   |   f1 = f1; // self assignment          |
   |                                        |
   |   return 0;                            |
   | }                                      |
   |----------------------------------------|


   This will call f1.operator=(f1), and under the simplistic implementation above, all of the members will be assigned to themselves.

   In this particular example, the self-assignment causes each member to be assigned to itself, which has no overall impact, other than wasting time.

   In most cases, a self-assignment doesn't need to do anything at all.
*/


/* 
However, in cases where an assignment operator needs to dynamically assign memory, self-assignment can actually be dangerous
 */

#include <algorithm> // for std::max and std::copy_n
#include <iostream>

class MyString
{
private:
  char* m_data {};
  int m_length {};

public:
  MyString(const char* data = nullptr, int length = 0)
    : m_length { std::max(length, 0) }
  {
    if (length)
    {
      m_data = new char[static_cast<std::size_t>(length)];
      std::copy_n(data, length, m_data); // copy length elements of data into m_data
    }
  }
  
  ~MyString()
  {
    delete[] m_data;
  }

  MyString(const MyString&) = default; // some compilers (gcc) warn if you have pointer members but no declared copy constructor
  
  // Overload assignment
  MyString& operator=(const MyString& str);

  friend std::ostream& operator<<(std::ostream& out, const MyString& s);
};

std::ostream& operator<<(std::ostream& out, const MyString& s)
{
  out << s.m_data;
  return out;
}

// A simplistic implementation of operator= (do not use)
MyString& MyString::operator= (const MyString& str)
{
  // if data exists in the current string, delete it
  if (m_data) delete[] m_data;
  
  m_length = str.m_length;
  m_data = nullptr;

  // allocate a new array of the appropriate length
  if (m_length)
    m_data = new char[static_cast<std::size_t>(str.m_length)];

  std::copy_n(str.m_data, m_length, m_data); // copies m_length elements of str.m_data into m_data
  
  // return the existing object so we can chain this operator
  return *this;
}

int main()
{
  MyString alex("Alex", 5); // Meet Alex
  MyString employee;
  employee = alex; // Alex is our newest employee
  
  return 0;
}



/*
  Now run the following program
  
  |--------------------------------------------------|
  | int main()                                       |
  | {                                                |
  |   MyString alex { "Alex", 5 }; // Meet Alex      |
  |   alex = alex; // Alex is himself                |
  |   std::cout << alex; // Say your name, Alex      |
  |                                                  |
  |   return 0;                                      |
  | }                                                |
  |--------------------------------------------------|

  You'll probably get garbage output. What happend?
  
  Consider What happens in the overloaded operator= when the implicit object AND the passed in parameter (str) are both variable alex.

  In this case, m_data is the same as str.m_data.

  The first thing that happens is that the function checks to see if the implicit object already has a string.

  If so, it needs to delete it, so we don't end up with a memory leak.

  In this case, m_data is allocated, so the function deletes m_data.

  But because str is same as *this, the string that we wanted to copy has been deleted and m_data (and str.m_data) are dangling.


  Later on, we allocate new memory to m_data (and str.m_data).

  So when we subsequently copy the data from str.m_data into m_data, we're copying garbage, because str.m_data was never initialized.
*/
