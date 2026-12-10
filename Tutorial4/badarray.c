#include <stdio.h>

int* create_array() {
  int arr[5] = {0, 1, 2, 3, 4};
  return arr;
}

int main() {
  int *p = create_array();
  printf("p[0] = %d\n", p[0]);
  return 0;
}