#include <stdio.h>
#define A 2 + 3

int main() {
    const int X = 2 + 3;

    int test1 = A * 4;
    int test2 = X * 4;

    printf("%d\n", test1);
    printf("%d\n", test2);
    return 0;
}