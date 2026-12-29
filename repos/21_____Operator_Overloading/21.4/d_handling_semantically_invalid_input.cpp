/*
  `operator>>` fails to extract anything to a variable ==> `std::cin` failure mode
   
  Caller has responsible about `std::cin` result (failed or handle that case)
  
  --------------------------------------------------------------------------------
  if(!std::cin)
  {
   std::cin.clear();
   cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }
  [https://stackoverflow.com/questions/19469627/c-how-do-i-remove-bad-input-from-cin]
  --------------------------------------------------------------------------------
  
  `operator>>` succeed, but semantically invalid ==> `std::cin` did extract something!
                                                      no failure mode automatically.
   Caller won't know this.. may be.. that's problem.

   ==> std::cin.setstate(std::ios_base::failbit);
      manually put the input stream in failure mode.
*/

std::istream &operator>> (std::istream &in, Point &point)
{
  double a {};
  double b {};
  double c {};

  in >> a >> b >> c;
  if (a < 0.0 || b < 0.0 || c < 0.0)
    in.setstate(std::iosbase::failbit); // set failure mode manually
  point = in ? Point { a, b, c } : Point{};

  return in;
}
