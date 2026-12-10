#include <stdio.h>

void test();

int main() {
    test();
    test();
    test();
    test();
    return 0;
}

void test() {
    static int staticVariable = 0;
    int variable = 0;
    staticVariable++;
    variable++;
    printf("Static variable = %d, non-static variable = %d\n", staticVariable, variable);
}