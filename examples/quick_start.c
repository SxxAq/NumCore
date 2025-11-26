#include "../include/ndarray.h"
int main()
{
  NDArray *a = create_ndarray(5);
  fill_ndarray(a, 3.14);
  print_ndarray(a);
  free_ndarray(a);
  return 0;
}