#include <stdio.h>

// EXAMPLE 1

/*

void changeInt(int x){
  x++;
  printf("Inside changeInt: %d\n", x);
}


int main(){
  int a = 2;
  printf("Before changeInt: %d\n", a);
  changeInt(a);
  printf("After changeInt: %d\n\n", a);

  return 0;
}
*/


//EXAMPLE 2

/*
void changeInt(int *x){
  (*x)++;
  printf("Inside changeInt: %d\n", *x);
}


int main(){
  int a = 2;
  int *ptr = &a;
  printf("Before changeInt: %d\n", a);
  changeInt(ptr);
  printf("After changeInt: %d\n\n", a);

  return 0;
}
*/

// EXAMPLE 3
/*
void changeInt(int *x){
  static int y = 10;
  x = &y;
  (*x)++;
  printf("Inside changeInt: %d\n", *x);
}


int main(){
  int a = 2;
  int *ptr = &a;
  printf("Before changeInt: %d\n", *ptr);
  changeInt(ptr);
  printf("After changeInt: %d\n\n", *ptr);

  return 0;
}
*/


//EXAMPLE 4

/*
void changeInt(int **x){
  static int y = 10;
  *x = &y;
  (**x)++;
  printf("Inside changeInt: %d\n", **x);
}


int main(){
  int a = 2;
  int *ptr = &a;
  printf("Before changeInt: %d\n", *ptr);
  changeInt(&ptr);
  printf("After changeInt: %d\n\n", *ptr);

  return 0;
}
*/


