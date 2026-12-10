#include <stdio.h>

int main(){
    int x = 1;
    int y = 2;


    int * ptr1 = &x;
    int * ptr2 = &x;
    
    /*
    int const * ptr1 = &x;
    int * const ptr2 = &x;
    */

    printf("*ptr1 = %d, ptr1 = %p, *ptr2 = %d, ptr2 = %p\n\n", *ptr1, ptr1, *ptr2, ptr2);

    *ptr2 = 100;

    printf("*ptr1 = %d, ptr1 = %p, *ptr2 = %d, ptr2 = %p\n\n", *ptr1, ptr1, *ptr2, ptr2);

    ptr2 = &y;

    printf("*ptr1 = %d, ptr1 = %p, *ptr2 = %d, ptr2 = %p\n\n", *ptr1, ptr1, *ptr2, ptr2);

    *ptr1 = 200;

    printf("*ptr1 = %d, ptr1 = %p, *ptr2 = %d, ptr2 = %p\n\n", *ptr1, ptr1, *ptr2, ptr2);

    return 0;
}
