/*
  Unlike std::auto_ptr, std::unique_ptr is smart enough to know whether to use scalar delete or array delete, so std::unique_ptr is okay to use with both scalar objects and arrays.

  
  However, std::array or std::vector (or std::string) are almost always better choices than using utd::unique_ptr with a fixed array, dynamic array, or C-style string.
*/ 
