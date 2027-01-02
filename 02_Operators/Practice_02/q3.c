#include <stdio.h>

int main() {
    int a;
    printf("Enter an integer: ");
    scanf("%d", &a);
    printf("The value of a%%97 is: %d\n", a % 97);
    return 0;
}