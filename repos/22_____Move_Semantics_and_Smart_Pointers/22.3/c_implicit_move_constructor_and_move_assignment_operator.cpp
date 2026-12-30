/* Implicit move constructor and move assignment operator 
  
   The compiler will create an implicit move constructor and move assignment operator if all of the following are true

   - There are no user-declared copy constructors or copy assignment operators.

   - There are no user-declared move constructors or move assignment operators.

   - There is no user-declared destructor.


   These functions do a memberwise move, which behaves as follows:
   
   -If member has a move constructor or move assignment (as appropriate), it will be invoked.
   
   -Otherwise, the member will be copied.
   
   notably, this means that pointers will be copied, not moved!
*/
