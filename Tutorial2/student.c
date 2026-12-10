#include <stdio.h>

union Student {
    int id;
    char grade;
};

int main() {
    union Student student;
    student.id = 12;

    printf("%d\n", student.id);
    student.grade = 'A';
    printf("%c\n", student.grade);
    printf("%d\n", student.id);

    return 0;
}