#include <stdio.h>

int main() {
    int a = 10;
    int b = 5;
    int c = 2;

    printf("The value of a*b/c is %d\n", a*b/c); // Multiplication and Division have the same precedence, so they are evaluated left to right
    printf("The value of 3*b/2*c + 7*a is %d\n", 3*b/2*c + 7*a); // Multiplication and Division have the same precedence, so they are evaluated left to right, then addition is evaluated last
    return 0;
}