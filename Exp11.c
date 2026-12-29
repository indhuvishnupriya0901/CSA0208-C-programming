
#include <stdio.h>

int main()
{
    int a, b, largest;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    largest = (a > b) ? a : b;

    if (a == b)
    {
        printf("Both numbers are equal.\n");
    }
    else
    {
        printf("Largest number = %d\n", largest);
    }

    return 0;
}
