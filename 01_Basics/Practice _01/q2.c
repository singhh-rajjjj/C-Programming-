#include <stdio.h>

int main() {
    // Area of the circle, then volume of cylinder 
    float r, area, R, h, volume;
    printf("Enter radius of cirlce:");
    scanf("%f", &r);

    area = 3.14*r*r;
    printf("\nArea Of the circle with radius %.2f is %.2f", r, area);

    printf("\nEnter radius of cylinder:");
    scanf("%f", &R);
    printf("\nEnter Height of cylinder:");
    scanf("%f", &h);

    volume = 3.14*R*R*h;
    printf("\nVolume Of the cylinder is %f", volume);

    return 0;
}