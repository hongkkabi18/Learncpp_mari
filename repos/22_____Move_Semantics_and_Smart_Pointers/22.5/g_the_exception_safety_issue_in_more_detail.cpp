/*
  For those wondering what the "exception safety issue" mentioned above is, here's a description of the issue.

  Consider an expression like this one:
*/


#include <memory>

void function_that_can_throw_exception()
{
  // yup, throw exception bro ^__^
}

template <typename T>
T some_function(std::unique_ptr<T>(new T), function_that_can_throw_exception());


/*
  The compiler is given a lot of flexibility in terms of hwo it handles this call.

  It could create a new T, then call function_that_can_throw_exception(), then create the std::unique_ptr that manages the dynamically allocated T.

  If function_that_can_throw_exception() throws an exception, then the T that was allocated will not be deallocated, because the smart pointer to do the deallocation hasn't been created yet.

  This leads to T being leaked.

  std::make_unique() doesn't suffer from this problem because the creation of the object T and the creation of the std::unique_ptr happen inside the std::make_unique() function, where there's no ambiguity about order of execution.

  This issue was fixed in C++17, as evaluation of function arguments can no longer be interleaved.
*/
