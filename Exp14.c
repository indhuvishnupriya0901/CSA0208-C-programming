
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore Swapping:");
    printf("\na = %d, b = %d", a, b);

    // Swapping without temporary variable
    a = a + b;
    b = a - b;
    a = a - b;

    printf("\n\nAfter Swapping:");
    printf("\na = %d, b = %d\n", a, b);

    return 0;
}
