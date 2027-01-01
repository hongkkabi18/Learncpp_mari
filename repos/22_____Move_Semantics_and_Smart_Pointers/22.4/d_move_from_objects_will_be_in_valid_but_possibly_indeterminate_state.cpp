#include <utility> // for std::move

template <typename T>
void mySwapMove(T& a, T& b)
{
  T tmp { std::move(a) }; // invokes move constructor
  a = std::move(b); // invokes move assignment
  b = std::move(tmp); // invokes move assignment
}


/*
  When we move the value from a temporary object, it doesn't matter what value the moved-from object is left with, because the temporary object will be destroyed immediately anyway.

  But what about lvalue objects that we've used std::move() on?

  Because we can continue to access these objects after their values have been moved (e.g. in the example above, we print the value of `str` after it has been moved), it is useful to know what value they are left with.

  
  There are two schools of thought here. One school believes that objects that have been moved from should be reset back to some default/zero state, where the object does not own a resource any more.

  We see an example of this above, where `str` has been cleared to the empty string.


  The other school believes that we should do whatever is most convenient, and not constrain ourselves to having to clear to moved-from object if its not convenient to do so.


  So what does the standard library do in this case? About this, the C++ standard says, "Unless otherwise specified, moved-from objects [of types defined in the C++ standard library] shall be placed in a valid but unspecified state.".


  In our example above, when the author printed the value of `str` after calling `std::move` on it, it printed an empty string.

  However, this is not required, and it could have printed any valid string, including an empty string, the original string, or any other valid string.
  Therefore, we should avoid using the value of a moved-from object, as the results will be implementation-specific.


  In some cases, we want to reuse an object whose value has been moved (rather than allocating a new object).

  For example, in the implementation of MySwapMove() above, we first move the resource out of `a`, and then we move another resource into `a`

  This is fine because we never use the value of `a` between the time where we move it out and the time where we give `a` a new determinate value.

  
  With a move-from object, it is safe to call any function that does not depend on the current value of the object.

  This means we can set or reset the value of the move-from object (using `operator=` or any kind of `clear()` or `reset()` member function).

  We can also test the state of the moved-from object (e.g. using `empty()` to see if the object has a value).

  However, we should avoid functions like `operator[]` or `front()` (which returns the first element in a continaer), because these functions depend on the container having elements, and a moved-from container may or may not have elements.



  - Key insight -

 `std::move()` gives a hint to the compiler that the programmer doesn't need the value of an object any more.

  Only use `std::move()` on persistent objects whose value you want to move, and do not make any assumptions about the value of the object beyond that point.

  It is okay to give a moved-from object a new value (e.g. using `operator=`) after the current value has been moved.
  
*/
