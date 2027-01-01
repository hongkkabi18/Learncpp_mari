/*
  There are two easy ways to misuse std::unique_ptrs, both of which are easily avoid.

  Frist, don't let multiple objects manage the same resource. For example:
*/


#include <memory>

class Resource
{
};

Resource * res { new Resource() };
std::unique_ptr<Resource> res1 { res };
std::unique_ptr<Resource> res2 { res };


/*
  while this is legal syntactically, the end result will be that both res1 and res2 will try to delete the Resource, which cwill lead to undefined behavior.


  Second, don't manually delete the resource out from underneath the std::unique_ptr.
*/


int main()
{
  std::unique_ptr<Resource> res3 { res };
  delete res;
}


/*
  If you do, the std::unique_ptr will try to deleet an already deleted resource, again leaing to undefined behavrior.

  Note that std::make_unique() prevents both of the above cases from happening inadvertenly.
*/
