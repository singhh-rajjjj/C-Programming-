#include <stdio.h>

int main() {
    /*Finding Simple Interest
        SI = P * R * T */
    
    float P, R, T, SI;
    printf("Enter the principal amount : ");
    scanf("%f", &P);
    printf("Enter the annual interest rate : ");
    scanf("%f", &R);
    printf("Enter the time : ");
    scanf("%f", &T);
    SI = (P*R*T)/100;
    printf("Simple interest for the given data is %f", SI);
    return 0;
}