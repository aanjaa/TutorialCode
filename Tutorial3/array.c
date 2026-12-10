#include <stdio.h>

int main(){
  int arr[5] = {10, 20, 30, 40, 50};
  
  printf("arr[i] = %d, &arr[i]%p\n", arr[0], &arr[0]);
  printf("*(arr+i) = %d, (arr + i) = %p\n", *(arr+1), arr+1);
  
  return 0;
}