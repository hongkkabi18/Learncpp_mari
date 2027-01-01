/*
  We can also use std::move when filling elements of a container, such as std::vector, with l-values.

  In the following program, we first add an element to a vector using copy semantics. Then we add an element to the vector using move semantics.
*/

#include <iostream>
#include <string>
#include <utility> // for std::move
#include <vector>

int main()
{
  std::vector<std::string> v;
  
  // We use std::string because it is movable (std::string_view is not)
  std::string str { "Knock" };
  
  std::cout << "Copying str\n";
  v.push_back(str); // calls l-value version of push_back, which copies str into the array element

  std::cout << "str: " << str << '\n';
  std::cout << "vector: " << v[0] << '\n';
  
  std::cout << "\nMoving str\n";
  
  v.push_back(std::move(str)); // calls r-value version of push_back, which moves str into the array element

  std::cout << "str: " << str << '\n'; // The result of this is indeterminate
  std::cout << "vector: "<< v[0] << ' ' << v[1] << '\n';

  return 0;
}


/*
  In the first case, we passed push_back() an l-value, so it used copy semantics to add an element to the vector.

  For this reason, the value in str is left alone.

  In the second case, we passed push_back() an r-value (actually an l-value converted via std::move), so it used move semantics to add an element to the vector.

  This is more efficient, as the vector element can steal the string's value rather than having to copy it.
*/

