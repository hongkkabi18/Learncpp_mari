??? generateResource()
{
  Resource* r { new Resource {} };
  return Auto_ptr{ r };
}

/*
  But then how would we return an Auto_ptr1 from a function back to the caller?
  We can't return our..
 
  - Auto_ptr1 by reference => local Auto_ptr1 will be destroyed at the end of the function, and the caller will be left with a dangling reference.

  - Return pointer r as `Resource*` =>  we might forget to delete r later, which is the whol point of using smart pointers in the first place.

  - Returning the Auto_ptr1 by value => we end up with shallow copies, dupliciated pointers, and crashes.  



  Another option would be to overload the copy constructor and assginment operator to make deep copies.

  In this way, we'd at least guarantee to avoid duplicate pointers to the same object.

  But copying can be expensive, and we don't want to make needless copies of objects just to return an Auto_ptr1 from a function.

  Plus assigning or initializing a dumb pointer doesn't copy the object being pointed to...? (I don't know this means)
*/

  
