#include <stdio.h>

void printNames(char **names, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%s\n", *(names+i));
        printf("%c\n", **(names+i));
    }
}

int main()
{
    char *names[3] = {"Lebron","James","LEBRON"};
    printNames(names, 3);

    return 0;
}