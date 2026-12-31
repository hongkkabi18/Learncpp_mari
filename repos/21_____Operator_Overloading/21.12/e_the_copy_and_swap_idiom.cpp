/*
  A better way to handle self-assignment issues is via what's called the copy and swap idiom.
  
  There's a great writeup of how this idiom works on Stack Overflow.

  https://stackoverflow.com/questions/3279543/what-is-the-copy-and-swap-idiom?__cf_chl_tk=CgHM4zUs-t1H8LxY1HCtwtFiRq4gBWlKaAE_bL0Qs0ZVFau1sdhIK6LyUUUWskcbn6QV3b40vxUNcxIoa5pvSwMuSwDlPQ6I2jZETpS8hE6Aehk7KGV5QuJcLWU9DHGc4Sp9fvMDHCx7Ywj9mf6N7BXaG7VWGaHdtkW_U8klG8ShYIVNXUKxoA
*/

/*
  important optimization opportunity
  
  https://web.archive.org/web/20140113221447/http://cpp-next.com/archive/2009/08/want-speed-pass-by-value/
  
*/

#include <vector>
#include <string>

std::vector<std::string> get_names(); // The single-argument constructor `explicit std::vector<T>(std::size_t) is match 

std::vector<std::string> const names = get_names();

/*
  In principle, when get_names() returns, we have to copy a vector of strings.
  
  Then, we need to copy it again when we initialize `names` and we need to destroy the first copy.

  If these are N strings in the vector, each copy could require as many as N+1 memory allocations and a whole slew of cache-unfriendly data accesses as the string contents are copied.
*/


// get_names(std::vector<std::string>& out_param );
// std::vector<std::string> names;
// get_names( names );
