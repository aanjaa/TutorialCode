#include <stdio.h>
#include <string.h>

int main() {
    
  // strlen
  char s1[] = "hello";
  // char s1[] = "hel\0lo";
  printf("Length = %lu\n", strlen(s1));
  printf("Size of s1 array = %lu\n\n", sizeof(s1));

  // strcmp
  char a[] = "hello";
  char b[] = "world";
  if (strcmp(a, b) == 0) {
      printf("equal\n\n");
  } else if (strcmp(a, b) < 0) {
      printf("%s comes before %s\n\n", a, b);
  } else {
      printf("%s comes after %s\n\n", a, b);
  }

  // strcpy
  char src[] = "hello world";
  char dest[12];
  // char dest[2]
  strcpy(dest, src);
  printf("src  = %s\n", src);
  printf("dest = %s\n", dest);
  printf("dest length = %lu\n\n", strlen(dest));

  return 0;
}