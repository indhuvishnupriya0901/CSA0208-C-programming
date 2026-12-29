
#include <stdio.h>

int main()
{
    int n, digit;
    int product = 1, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    do
    {
        digit = n % 10;
        product = product * digit;
        sum = sum + digit;
        n = n / 10;

    } while (n > 0);

    printf("Product = %d\n", product);
    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", product - sum);

    return 0;
}
