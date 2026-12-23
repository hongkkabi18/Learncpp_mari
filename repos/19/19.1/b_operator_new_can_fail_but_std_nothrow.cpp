#include <iostream>
int main()
{  
  int* value { new(std::nothrow) int {} }; // value will be set to a null pointer if the integer allcation fails -- ask for an integer's worth of memory

  if (!value) // handle case where new returned null
  {
    // Do error handling here
    std::cerr << "Could not allocate memory\n";

  }
  
  return 0;
};
