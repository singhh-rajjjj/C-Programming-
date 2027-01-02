#include <stdio.h>

int main() {
    float a , b;
    printf("Enter two floating-point numbers: ");
    scanf("%f %f", &a, &b);

    float c = a + b; // Addition
    float d = a - b; // Subtraction
    float e = a * b; // Multiplication
    float f = a / b; // Division
    int g = (int)a % (int)b; // Modulus   

    printf("Addition: %f\n", c);
    printf("Subtraction: %f\n", d);
    printf("Multiplication: %f\n", e);
    printf("Division: %f\n", f);
    printf("Modulus: %d\n", g); // Modulus operator works only with integers

    return 0;
}