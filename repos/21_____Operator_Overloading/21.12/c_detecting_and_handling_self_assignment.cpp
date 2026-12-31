/*
  Fortunately, we can detect when self-assignment occurs, Here's an updated implementation of our overload operator= for the MyString class
*/

#include <algorithm> // for std::max and std::copy_n
#include <cstddef>

class MyString
{
private:
  char* m_data {};
  int m_length {}; 
public:
  MyString& operator=(const MyString& str); 
};

MyString& MyString::operator=(const MyString& str)
{
  // self-assignment check
  if (this == &str)
    return *this;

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


/*
  By checking if the address of our implicit object is the same as the address of the object being passed in as a parameter, we can have our assignment operator just return immediately without doing any other work.

  Because this is just a pointer comparison, it should be fast, and does not require operator== to be overload.
*/
