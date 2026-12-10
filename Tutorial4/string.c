#include <stdio.h>

int main() {

  char s1[] = "hello";
  printf("Original s1: %s\n", s1);
  s1[0] = 'H';
  printf("Modified s1: %s\n\n", s1);
  
  char s2[] = {'h', 'e', 'l', 'l', 'o', '\0'};
  printf("Original s2: %s\n", s2);
  s2[0] = 'H';
  printf("Modified s2: %s\n\n", s2);

  char* s3 = "hello";
  printf("Original s3: %s\n", s3);
  s3[0] = 'H';
  printf("Modified s3: %s\n\n", s3);

  return 0;
}