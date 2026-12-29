
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    printf("\nBitwise AND = %d", a & b);
    printf("\nBitwise OR = %d", a | b);
    printf("\nBitwise XOR = %d", a ^ b);
    printf("\nBitwise NOT of a = %d", ~a);
    printf("\nLeft shift of a by 1 = %d", a << 1);
    printf("\nRight shift of a by 1 = %d\n", a >> 1);

    return 0;
}
