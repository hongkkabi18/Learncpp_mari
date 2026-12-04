/*
What are the primary differences between std::string and std::string_view?

What can go wrong when using a std::string_view?
*/
// ------------------------------------------------------------------------

// 1) std::string literal is temporary  "VS"   std::string_view literal is not temporary
// 2) when string_view viewing object changed or deleted, unexpect results will fuck you up.