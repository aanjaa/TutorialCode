#include <stdio.h>
int main() {
    int x;
    static int y;
    printf("%d\n", x);
    printf("%d\n", y);
    return 0;
}