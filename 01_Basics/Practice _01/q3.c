#include <stdio.h>

int main() {
    //Celcius to Fahrenheit
    float F, C;
    printf("Enter temperature is Celcius : ");
    scanf("%f", &C);
    F = (9/5)*C + 32;
    printf("\nTemperature is Fahrenheit is %.3f. ", F);
    return 0;
}