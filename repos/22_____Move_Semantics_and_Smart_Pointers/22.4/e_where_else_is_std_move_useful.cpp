/*
  std::move can also be useful when sorting an array of elements.

  Many sorting algorithms (such as selection sort and bubble sort) work by swapping pairs of elements.

  In previous lessons, we've had to resort to copy-semantics to do the swapping.

  Now we can use move semantics, which is more efficient.

  
  It can also be useful if we want to move the contents managed by one smart pointer to another.


  
  - Related content -
  
  There is a useful variant of `std::move()` called `std::move_if_noexcept()` that returns a movable r-value if the object has a `noexcept` move consructor, otherwise it returns a copyable l-value.



  - Conclusion -

  std::move can be used whenever we want to treat an l-value like an r-value for the purpose of invoking move semantics instead of copy semantics.
*/
