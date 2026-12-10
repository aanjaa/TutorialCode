#include <stdio.h>

int sum(int a, int b);
int product(int a, int b);


int main(){
  int a, b, s;
  printf("Enter a first integer: ");
  scanf("%d", &a);
  printf("\nEnter a second integer: ");
  scanf("%d", &b);

  s = sum(a,b);
  printf("\n%d\n",s);

  s = product(a,b);
  printf("\n%d\n",s);

}