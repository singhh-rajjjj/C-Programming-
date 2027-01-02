#include <stdio.h>

int main() {
    // 1. Implicit Type Conversion (Automatic)
    // Mixing a float and an int automatically promotes the result to float
    float a = 9.0;
    int b = 2;
    float c = a / b; // 9.0 / 2 becomes 4.500000
    printf("1. Float divided by Int (9.0 / 2): %f\n", c);

    // 2. Integer Division Truncation
    // Dividing two integers drops the decimal part, even if stored in a float
    int x = 9;
    int y = 2;
    float z = x / y; // 9 / 2 evaluates to 4 first, then becomes 4.000000
    printf("2. Int divided by Int stored in Float (9 / 2): %f\n", z);

    // 3. Explicit Type Casting (Manual)
    // Manually converting 'x' to float forces accurate decimal division
    float exact = (float)x / y; // (float)9 / 2 becomes 4.500000
    printf("3. Explicit Type Casting ((float)9 / 2): %f\n", exact);

    // 4. Demotion (Float to Int)
    // Assigning a float to an int truncates (chops off) the decimal part
    float pi = 3.99;
    int whole_num = (int)pi; // Becomes 3 (does not round up)
    printf("4. Float assigned to Int (3.99): %d\n", whole_num);

    return 0;
}
