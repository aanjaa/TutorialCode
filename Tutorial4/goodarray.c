#include <stdio.h>
#include <stdlib.h>

int* create_array() {
  int *arr = (int*)malloc(5 * sizeof(int));
  for(int i = 0; i<5; i++){
    *(arr+i) = i+1;
  }
  return arr;
}

int main() {
  int *p = create_array();
  printf("p[0] = %d\n", p[0]);
  
  free(p);
  
  return 0;
}