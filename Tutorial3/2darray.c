#include <stdio.h>

int main() {
    int arr[3][10] = {
        {1, 2, 3, 4, 5, 6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15, 16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25, 26, 27, 28, 29, 30}
    };

    int (*ptr)[10] = arr;

    printf("%d \n", *(*(ptr) + 1));   
    printf("%d \n", *(*(ptr+2) + 1));   
    printf("%d \n", *(*(ptr+1) + 0));   



    return 0;
}