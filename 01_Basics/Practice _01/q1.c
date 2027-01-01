#include <stdio.h>

int main() {
    //Area of Rectangle 
    int a, b, area;
    printf("Enter length : ");
    scanf("%d", &a);
    printf("\nEnter breadth : ");
    scanf("%d", &b);
    area = a*b;
    printf("\nArea of rectangle is %d", area);
    return 0;

}