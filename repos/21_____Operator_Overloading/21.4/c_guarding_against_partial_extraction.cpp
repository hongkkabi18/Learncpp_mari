/*
  ...

  A `transactional operation` must either completely succeed or completely fail -- no partial successes or failures are allowed.
  This is sometimes known as "all or nothing"
  If a failure occurs at any point during the transaction, prior changes made by the operation must be undone.
*/

// note that point must be non-const so we can modify the object
// note hat this implementation is a non-friend
std::istream &operator>>(std::istream &in, Point &point)
{
  double a {};
  double b {};
  double c {};
  
  if(in >> x >> y >> z) // if all extractions succeeded
    point = Point { x, y, z }; // overwrite our existing point

  return in;
}
