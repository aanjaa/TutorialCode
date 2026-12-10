#include <stdio.h>

struct Student {
    int id;
    char grade;
};

int main() {
    struct Student student = {1, 'F'};

    printf("ID: %d\n", student.id);
    printf("Grade: %c\n", student.grade);

    return 0;
}