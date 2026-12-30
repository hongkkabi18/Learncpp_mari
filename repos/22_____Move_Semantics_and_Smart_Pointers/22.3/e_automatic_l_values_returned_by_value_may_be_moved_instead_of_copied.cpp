/*
  In the generateResource() function of the Auto_ptr4 example above,

  |----------------------------------------------------------------------|
  | Auto_ptr<Resource> generateResource()                                |
  | {                                                                    |
  |   Auto_ptr4<Resource> res { new Resource };                          |
  |   return res; // this return value will invoke the move constructor  |
  | }                                                                    |
  |----------------------------------------------------------------------|

  
  when variable res is returned by value, it is moved instead of copied, even though res is an l-value.

  The C++ specification has a special rule that says automatic objects returned from a function by value can be moved even if they are l-values.

  This makes sense, since res was going to be destroyed at the end of the function anyway!

  We might as well steal its resources instead of making an expensive and unnecessary copy. ==> steal it? :< idk..

  
 
  Although the compiler can move l-value return values, in some cases it may be able to do even better by simply eliding the copy altogether (which avoids the need to make a copy or do a move at all)

  In such a case, neither the copy consturctor nor move constructor would be called.
*/
