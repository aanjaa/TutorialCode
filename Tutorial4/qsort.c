#include <stdio.h>
#include <stdlib.h>

int compare_asc(const void *a, const void *b){
  int x = *(const int *)a;
  int y = *(const int *)b;

  if (x < y) return -1;
  if (x > y) return 1;
  return 0;
}

int compare_desc(const void *a, const void *b){
  int x = *(const int *)a;
  int y = *(const int *)b;

  if (x < y) return 1;
  if (x > y) return -1;
  return 0;
}

int main(void){
  int arr[] = {42, 7, 19, 73, 3, 88, 21};
  int n = 7;

  printf("Original:\n");
  for (int i = 0; i < n; i++){printf("%d ", arr[i]);}
  printf("\n\n");

  // qsort (pointer to array, number of elements in array, size of each element, compare function)
  // void qsort(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *)
  // compare function: int (*compar)(const void *a, const void *b)
  qsort(arr, n, sizeof(int), compare_desc);

  printf("Sorted:\n");
  for (int i = 0; i < n; i++){printf("%d ", arr[i]);}
  printf("\n\n");

  return 0;
}