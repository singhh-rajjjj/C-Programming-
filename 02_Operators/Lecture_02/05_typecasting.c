#include <stdio.h>

int main() {
    int n = 45;
    float m = 32.23;

    n = (int)m; // Explicit type casting from float to int
    printf("The value of n after type casting is: %d\n", n); //
    return 0;
}