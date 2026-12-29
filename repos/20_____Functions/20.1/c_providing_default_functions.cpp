// Default the sort to ascending sort

bool ascending(int x, int y)
{
  // Do something
}

void selectionSort(int *array, int size, bool (*comparisonFcn)(int, int) = &ascending)
{
  // Do something
}

/*
  In this case, as long as the user calls selectionSort normally (not through a function pointer), the comparisonFcn parameter will default to asceding.

 `asceding` function should declared prior to this point.
  --> or compiler complain `doesn't know asceding function`
*/
