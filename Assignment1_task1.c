#include <stdio.h>

int main(void) {
    int a = 10, b = 3, c = 2;
    double x = 10.0, y = 3.0;

    // 1. Operator precedence
    printf("10 + 3 * 2 = %d\n", a + b * c);
    printf("(10 + 3) * 2 = %d\n", (a + b) * c);

    // 2. Associativity
    printf("10 - 3 - 2 = %d\n", a - b - c);
    printf("10 / 3 = %d\n", a / b);

    // 3. Integer division vs floating-point division
    printf("Integer division: %d\n", a / b);
    printf("Floating division: %.2f\n", x / y);

    // 4. Type conversion
    printf("Explicit conversion: %.2f\n", (double)a / b);

    // 5. Compound assignment
    int result = 5;
    result += 3;
    printf("After result += 3: %d\n", result);

    // 6. Compact vs intermediate expression
    int p = 4, q = 5, r = 2;
    int compact = p + q * r;

    int intermediate = q * r;
    int expanded = p + intermediate;

    printf("Compact expression: %d\n", compact);
    printf("Intermediate expression: %d\n", expanded);

    /*
       Undefined/unsequenced behaviour examples (DO NOT RUN):

       int i = 5;
       int z = i++ + i++;

       The same variable is modified more than once without
       a guaranteed sequence between modifications.

       int j = 5;
       int k = j++ + j;

       This also has unsequenced access/modification concerns.
    */

    return 0;
}
