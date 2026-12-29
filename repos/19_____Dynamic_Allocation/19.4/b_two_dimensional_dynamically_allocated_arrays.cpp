int main()
{
  int x { 7 }; // non-const
  int (*array1)[5] { new int[x][5] }; // rightmost dimension must be constexpr

  // good place to use automatic type deduction... I really have no idea xD...
  //auto array2 { new int [x][5] }; // so much simpler
  /*
  int **array2 { new int*[10] };
  for (int count{ 0 }; count < 10; ++count)
    array2[count] = new int[5];
  */
}
