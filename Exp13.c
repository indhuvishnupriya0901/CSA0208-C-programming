
#include <stdio.h>

int main()
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if ((n & 1) == 0)
    {
        printf("%d is an Even Number.\n", n);
    }
    else
    {
        printf("%d is an Odd Number.\n", n);
    }

    return 0;
}
